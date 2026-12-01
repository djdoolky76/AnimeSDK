#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGPBEILBEIE;
namespace System { class String; }

#define NGPBEILBEIE_GNJGCJKKDOA_DOKOEBNGGEC_OFFSET UNITYSDK_OFFSET(0x1207BD50)
#define NGPBEILBEIE_GNJGCJKKDOA_JFGHHIAGMCP_OFFSET UNITYSDK_OFFSET(0x1207BDE0)
#define NGPBEILBEIE_GNJGCJKKDOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1207BD40)

inline static constexpr unsigned int NGPBEILBEIE_GNJGCJKKDOA_TypeDefinitionIndex = 80904;

class NGPBEILBEIE_GNJGCJKKDOA : public ::System::Object
{
public:
	::NGPBEILBEIE* FNBOEMNMCMG; // 0x10
	::System::Int32 FADLNMJBHAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPBEILBEIE_GNJGCJKKDOA__CTOR_OFFSET))(this);
	}

	::System::Void DOKOEBNGGEC(::System::String* ECMHOABIGIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NGPBEILBEIE_GNJGCJKKDOA_DOKOEBNGGEC_OFFSET))(this, ECMHOABIGIG);
	}

	::System::Void JFGHHIAGMCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPBEILBEIE_GNJGCJKKDOA_JFGHHIAGMCP_OFFSET))(this);
	}
};
