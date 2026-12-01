#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IFIGJHKBHNO___C_GEDBBDDANLD_OFFSET UNITYSDK_OFFSET(0x18DEF000)
#define IFIGJHKBHNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DEEFB0)
#define IFIGJHKBHNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEEFF0)

inline static constexpr unsigned int IFIGJHKBHNO___c_TypeDefinitionIndex = 40891;

class IFIGJHKBHNO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFIGJHKBHNO___c_TypeDefinitionIndex)->GetStaticField(0x34150);
	}
	static ::System::Action** StaticGet___9__12_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IFIGJHKBHNO___c_TypeDefinitionIndex)->GetStaticField(0x34158);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIGJHKBHNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIGJHKBHNO___C__CTOR_OFFSET))(this);
	}

	::System::Void GEDBBDDANLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIGJHKBHNO___C_GEDBBDDANLD_OFFSET))(this);
	}
};
