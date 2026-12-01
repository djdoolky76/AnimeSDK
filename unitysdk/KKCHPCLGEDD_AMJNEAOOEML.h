#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;
namespace MoleMole { class ServerListInfo; }
namespace System { class Action; }
namespace System { class String; }

#define KKCHPCLGEDD_AMJNEAOOEML_FICLHALBGNI_OFFSET UNITYSDK_OFFSET(0x1585C1D0)
#define KKCHPCLGEDD_AMJNEAOOEML__CTOR_OFFSET UNITYSDK_OFFSET(0x1585C1C0)

inline static constexpr unsigned int KKCHPCLGEDD_AMJNEAOOEML_TypeDefinitionIndex = 64675;

class KKCHPCLGEDD_AMJNEAOOEML : public ::System::Object
{
public:
	::MoleMole::ServerListInfo* PHHDCIKMJBO; // 0x10
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x18
	::System::Action* LPAEJHDAIOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_AMJNEAOOEML__CTOR_OFFSET))(this);
	}

	::System::Void FICLHALBGNI(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_AMJNEAOOEML_FICLHALBGNI_OFFSET))(this, GNHKBLFIFEA);
	}
};
