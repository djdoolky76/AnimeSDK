#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIScriptableAnimSpecialNum; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define PNNJLMFIFJF_IGBENKIHKNA___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1F95F490)
#define PNNJLMFIFJF_IGBENKIHKNA___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x1F95F3A0)
#define PNNJLMFIFJF_IGBENKIHKNA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F95F350)
#define PNNJLMFIFJF_IGBENKIHKNA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95F390)

inline static constexpr unsigned int PNNJLMFIFJF_IGBENKIHKNA___c_TypeDefinitionIndex = 88187;

class PNNJLMFIFJF_IGBENKIHKNA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_IGBENKIHKNA___c_TypeDefinitionIndex)->GetStaticField(0x458D0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_IGBENKIHKNA___c_TypeDefinitionIndex)->GetStaticField(0x458D8);
	}
	static ::System::Action_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>** StaticGet___9__1_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_IGBENKIHKNA___c_TypeDefinitionIndex)->GetStaticField(0x458E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA___C__CTOR_OFFSET))(this);
	}

	::System::Void CAPPGGIHBDG(::MoleMole::Config::ConfigUIScriptableAnimSpecialNum* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::Config::ConfigUIScriptableAnimSpecialNum* ANKEOMONFBP()
	{
		return ((::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA___C_ANKEOMONFBP_OFFSET))(this);
	}
};
