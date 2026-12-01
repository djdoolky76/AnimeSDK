#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIScriptableAnimationV2Index; }
namespace System { template <typename T> class Action_1; }

#define PNNJLMFIFJF_FLOOGCIFCJF___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1CAFF6D0)
#define PNNJLMFIFJF_FLOOGCIFCJF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CAFF680)
#define PNNJLMFIFJF_FLOOGCIFCJF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAFF6C0)

inline static constexpr unsigned int PNNJLMFIFJF_FLOOGCIFCJF___c_TypeDefinitionIndex = 88189;

class PNNJLMFIFJF_FLOOGCIFCJF___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigUIScriptableAnimationV2Index*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigUIScriptableAnimationV2Index*>**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_FLOOGCIFCJF___c_TypeDefinitionIndex)->GetStaticField(0x549D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_FLOOGCIFCJF___c_TypeDefinitionIndex)->GetStaticField(0x549D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FLOOGCIFCJF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FLOOGCIFCJF___C__CTOR_OFFSET))(this);
	}

	::System::Void ANKEOMONFBP(::MoleMole::Config::ConfigUIScriptableAnimationV2Index* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimationV2Index*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FLOOGCIFCJF___C_ANKEOMONFBP_OFFSET))(this, HBJOMBHDEDL);
	}
};
