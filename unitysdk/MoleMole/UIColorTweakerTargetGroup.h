#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ColorHSV.h"
#include "unitysdk/MoleMole/ColorHSV_EKMBHHPHLDP.h"
#include "unitysdk/MoleMole/UIColorTweakerTarget.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UIColorTweakerTargetGroup_IFDOJANLOMD.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_ALIKFLDJBBC_OFFSET UNITYSDK_OFFSET(0x1A9F2FE0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_DLPNGJIAHBD_OFFSET UNITYSDK_OFFSET(0x1A9F3590)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_GBIENJFJCIH_OFFSET UNITYSDK_OFFSET(0x1A9F3200)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_GET_LEADERCOLOR_OFFSET UNITYSDK_OFFSET(0x1A9F2DB0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1A9F3990)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_LFDODPPLOJM_OFFSET UNITYSDK_OFFSET(0x1A9F2F30)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1A9F3DD0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_SET_LEADERCOLOR_OFFSET UNITYSDK_OFFSET(0x1A9F2DE0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A9F2EC0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9F2EB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIColorTweakerTargetGroup_TypeDefinitionIndex = 68489;

	class UIColorTweakerTargetGroup : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__cache()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup_TypeDefinitionIndex)->GetStaticField(0x47170);
		}
		::System::String* key; // 0x10
		::Il2CppArray<::MoleMole::UIColorTweakerTarget>* targets; // 0x18
		::MoleMole::ColorHSV _defaultColor; // 0x20
		::MoleMole::ColorHSV_EKMBHHPHLDP _targetOffset; // 0x2C
		::Il2CppArray<::System::Object*>* _runtimeTargets; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP__CCTOR_OFFSET))();
		}

		::UnityEngine::Color get_LeaderColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_GET_LEADERCOLOR_OFFSET))(this);
		}

		::System::Void set_LeaderColor(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_SET_LEADERCOLOR_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Boolean LFDODPPLOJM(::UnityEngine::Color& PCFDCCAFEGO, ::UnityEngine::Color& MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color&, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_LFDODPPLOJM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void ALIKFLDJBBC(::MoleMole::ColorHSV& KDGLIEKCDJB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ColorHSV&))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_ALIKFLDJBBC_OFFSET))(this, KDGLIEKCDJB);
		}

		::System::Void GBIENJFJCIH(::System::Boolean KFCMIHLANGL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_GBIENJFJCIH_OFFSET))(this, KFCMIHLANGL);
		}

		static ::MoleMole::UIColorTweakerTargetGroup_IFDOJANLOMD DLPNGJIAHBD(::MoleMole::UIColorTweakerTarget& KDGLIEKCDJB)
		{
			return ((::MoleMole::UIColorTweakerTargetGroup_IFDOJANLOMD(*)(::MoleMole::UIColorTweakerTarget&))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_DLPNGJIAHBD_OFFSET))(KDGLIEKCDJB);
		}

		::System::Void ILENMDENOMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_ILENMDENOMI_OFFSET))(this);
		}

		::System::Void PMJDDMNHPMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_PMJDDMNHPMM_OFFSET))(this);
		}
	};
}
