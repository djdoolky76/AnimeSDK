#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Component; }

#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_CDMFGLPCKPM_OFFSET UNITYSDK_OFFSET(0x1BE3CED0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_KMGGDGEPALE_OFFSET UNITYSDK_OFFSET(0x1BE3D0C0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_NAEEJNMJEHK_OFFSET UNITYSDK_OFFSET(0x1BE3D040)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_PCAPNCAOKMB_OFFSET UNITYSDK_OFFSET(0x1BE3CFC0)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BE3CE80)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE3CEC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIColorTweakerTargetGroup___c_TypeDefinitionIndex = 68490;

	class UIColorTweakerTargetGroup___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Color>** StaticGet___9__14_0()
		{
			return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup___c_TypeDefinitionIndex)->GetStaticField(0x47180);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup___c_TypeDefinitionIndex)->GetStaticField(0x47188);
		}
		static ::System::Func_2<::UnityEngine::Component*, ::UnityEngine::Color>** StaticGet___9__14_1()
		{
			return (::System::Func_2<::UnityEngine::Component*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup___c_TypeDefinitionIndex)->GetStaticField(0x47190);
		}
		static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Color>** StaticGet___9__14_2()
		{
			return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup___c_TypeDefinitionIndex)->GetStaticField(0x47198);
		}
		static ::System::Func_2<::UnityEngine::Component*, ::UnityEngine::Color>** StaticGet___9__14_3()
		{
			return (::System::Func_2<::UnityEngine::Component*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(UIColorTweakerTargetGroup___c_TypeDefinitionIndex)->GetStaticField(0x471A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color CDMFGLPCKPM(::UnityEngine::Component* NLIGAOIEMNM)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_CDMFGLPCKPM_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void PCAPNCAOKMB(::UnityEngine::Component* NLIGAOIEMNM, ::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_PCAPNCAOKMB_OFFSET))(this, NLIGAOIEMNM, FMPOIEBNLFK);
		}

		::UnityEngine::Color NAEEJNMJEHK(::UnityEngine::Component* NLIGAOIEMNM)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_NAEEJNMJEHK_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void KMGGDGEPALE(::UnityEngine::Component* NLIGAOIEMNM, ::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP___C_KMGGDGEPALE_OFFSET))(this, NLIGAOIEMNM, FMPOIEBNLFK);
		}
	};
}
