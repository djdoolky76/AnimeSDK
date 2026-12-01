#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMisc; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GEMGFHNKCAM___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1607C150)
#define GEMGFHNKCAM___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x1607C130)
#define GEMGFHNKCAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1607C0E0)
#define GEMGFHNKCAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1607C120)

inline static constexpr unsigned int GEMGFHNKCAM___c_TypeDefinitionIndex = 84840;

class GEMGFHNKCAM___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigMisc*>** StaticGet___9__1_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigMisc*>**)Il2CppClass::FromTypeDefinitionIndex(GEMGFHNKCAM___c_TypeDefinitionIndex)->GetStaticField(0x51C50);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GEMGFHNKCAM___c_TypeDefinitionIndex)->GetStaticField(0x51C58);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEMGFHNKCAM___c_TypeDefinitionIndex)->GetStaticField(0x51C60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEMGFHNKCAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMGFHNKCAM___C__CTOR_OFFSET))(this);
	}

	::System::Void CAPPGGIHBDG(::MoleMole::Config::ConfigMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMisc*))((::PBYTE)hIl2Cpp + GEMGFHNKCAM___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMGFHNKCAM___C_ANKEOMONFBP_OFFSET))(this);
	}
};
