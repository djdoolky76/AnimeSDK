#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitData; }
namespace System { template <typename T> class Func_1; }

#define KCMNKEIBODD___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x18131150)
#define KCMNKEIBODD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18131100)
#define KCMNKEIBODD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18131140)

inline static constexpr unsigned int KCMNKEIBODD___c_TypeDefinitionIndex = 71191;

class KCMNKEIBODD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCMNKEIBODD___c_TypeDefinitionIndex)->GetStaticField(0x3B050);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSpecialEffectHitData*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSpecialEffectHitData*>**)Il2CppClass::FromTypeDefinitionIndex(KCMNKEIBODD___c_TypeDefinitionIndex)->GetStaticField(0x3B058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCMNKEIBODD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMNKEIBODD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSpecialEffectHitData* CPNKFGGNFMK()
	{
		return ((::MoleMole::Config::ConfigSpecialEffectHitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMNKEIBODD___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
