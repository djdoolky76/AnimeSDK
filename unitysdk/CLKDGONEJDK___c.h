#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectPatternInfoKeyBelongMap; }
namespace System { template <typename T> class Action_1; }

#define CLKDGONEJDK___C_OKOCMBPBLPD_OFFSET UNITYSDK_OFFSET(0x1D6B8300)
#define CLKDGONEJDK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6B82B0)
#define CLKDGONEJDK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B82F0)

inline static constexpr unsigned int CLKDGONEJDK___c_TypeDefinitionIndex = 53659;

class CLKDGONEJDK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK___c_TypeDefinitionIndex)->GetStaticField(0x4D6A0);
	}
	static ::System::Action_1<::MoleMole::Config::EffectPatternInfoKeyBelongMap*>** StaticGet___9__12_0()
	{
		return (::System::Action_1<::MoleMole::Config::EffectPatternInfoKeyBelongMap*>**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK___c_TypeDefinitionIndex)->GetStaticField(0x4D6A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLKDGONEJDK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK___C__CTOR_OFFSET))(this);
	}

	::System::Void OKOCMBPBLPD(::MoleMole::Config::EffectPatternInfoKeyBelongMap* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoKeyBelongMap*))((::PBYTE)hIl2Cpp + CLKDGONEJDK___C_OKOCMBPBLPD_OFFSET))(this, FFGJHCKLDFF);
	}
};
