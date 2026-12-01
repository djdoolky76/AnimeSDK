#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDEDAEGCMIF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Component; }

#define MOLEMOLE_UICOLORTWEAKERTARGET_CPLEHJOBEJD_OFFSET UNITYSDK_OFFSET(0x889590)
#define MOLEMOLE_UICOLORTWEAKERTARGET_GHANNAAFNBO_OFFSET UNITYSDK_OFFSET(0x1BE3CA50)
#define MOLEMOLE_UICOLORTWEAKERTARGET_MPMJNHBEDHM_OFFSET UNITYSDK_OFFSET(0x889600)
#define MOLEMOLE_UICOLORTWEAKERTARGET_PLHCILFEOHG_OFFSET UNITYSDK_OFFSET(0x889660)

namespace MoleMole
{
	inline static constexpr unsigned int UIColorTweakerTarget_TypeDefinitionIndex = 40030;

	struct alignas(8) UIColorTweakerTarget
	{
		::UnityEngine::Component* target; // 0x10
		::EDEDAEGCMIF type; // 0x18

		::System::Void CPLEHJOBEJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGET_CPLEHJOBEJD_OFFSET))(this);
		}

		::System::Void MPMJNHBEDHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGET_MPMJNHBEDHM_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::UnityEngine::Component*, ::EDEDAEGCMIF> GHANNAAFNBO(::UnityEngine::Component* KDGLIEKCDJB)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Component*, ::EDEDAEGCMIF>(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGET_GHANNAAFNBO_OFFSET))(KDGLIEKCDJB);
		}

		::UnityEngine::Color PLHCILFEOHG()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGET_PLHCILFEOHG_OFFSET))(this);
		}
	};
}
