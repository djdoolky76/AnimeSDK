#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIScripts; }
namespace System { template <typename T> class Func_1; }

#define JJHCFFINAMD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16B53670)
#define JJHCFFINAMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B53620)
#define JJHCFFINAMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53660)

inline static constexpr unsigned int JJHCFFINAMD___c_TypeDefinitionIndex = 47454;

class JJHCFFINAMD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJHCFFINAMD___c_TypeDefinitionIndex)->GetStaticField(0x4F530);
	}
	static ::System::Func_1<::MoleMole::ConfigUIScripts*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIScripts*>**)Il2CppClass::FromTypeDefinitionIndex(JJHCFFINAMD___c_TypeDefinitionIndex)->GetStaticField(0x4F538);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJHCFFINAMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHCFFINAMD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIScripts* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigUIScripts*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHCFFINAMD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
