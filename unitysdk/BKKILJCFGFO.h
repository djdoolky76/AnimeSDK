#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BKKILJCFGFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A8F1A0)

inline static constexpr unsigned int BKKILJCFGFO_TypeDefinitionIndex = 56323;

class BKKILJCFGFO : public ::System::Object
{
public:
	static ::System::String** StaticGet_NCHBGLKENOL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BKKILJCFGFO_TypeDefinitionIndex)->GetStaticField(0x46020);
	}
	static ::System::String** StaticGet_OBCAKGAPJIH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BKKILJCFGFO_TypeDefinitionIndex)->GetStaticField(0x46028);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKKILJCFGFO__CCTOR_OFFSET))();
	}
};
