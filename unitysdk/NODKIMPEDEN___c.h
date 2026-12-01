#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralToggleWidgetController_OnClickCallback; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define NODKIMPEDEN___C_CEFPJICGOLI_OFFSET UNITYSDK_OFFSET(0x11F45680)
#define NODKIMPEDEN___C_CHAAJPJGOKK_OFFSET UNITYSDK_OFFSET(0x11F459A0)
#define NODKIMPEDEN___C_HNKJIPOPOEC_OFFSET UNITYSDK_OFFSET(0x11F45760)
#define NODKIMPEDEN___C_IEEFOOPOCDC_OFFSET UNITYSDK_OFFSET(0x11F45860)
#define NODKIMPEDEN___C_KGPPJOGJGAN_OFFSET UNITYSDK_OFFSET(0x11F45840)
#define NODKIMPEDEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F45630)
#define NODKIMPEDEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11F45670)

inline static constexpr unsigned int NODKIMPEDEN___c_TypeDefinitionIndex = 67444;

class NODKIMPEDEN___c : public ::System::Object
{
public:
	static ::MoleMole::UIGeneralToggleWidgetController_OnClickCallback** StaticGet___9__12_30()
	{
		return (::MoleMole::UIGeneralToggleWidgetController_OnClickCallback**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC00);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__12_15()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC08);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__12_29()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC10);
	}
	static ::System::Action_1<::System::Action*>** StaticGet___9__12_31()
	{
		return (::System::Action_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC18);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC20);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__12_28()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NODKIMPEDEN___c_TypeDefinitionIndex)->GetStaticField(0x3FC28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NODKIMPEDEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C__CTOR_OFFSET))(this);
	}

	::System::Void CEFPJICGOLI(::System::Boolean KDJKMAEFEGD, ::System::Boolean KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C_CEFPJICGOLI_OFFSET))(this, KDJKMAEFEGD, KFCMIHLANGL);
	}

	::System::Boolean HNKJIPOPOEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C_HNKJIPOPOEC_OFFSET))(this);
	}

	::System::Void KGPPJOGJGAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C_KGPPJOGJGAN_OFFSET))(this);
	}

	::System::Void IEEFOOPOCDC(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C_IEEFOOPOCDC_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean CHAAJPJGOKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODKIMPEDEN___C_CHAAJPJGOKK_OFFSET))(this);
	}
};
