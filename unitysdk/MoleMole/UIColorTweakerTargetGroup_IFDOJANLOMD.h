#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Component; }

#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_IFDOJANLOMD_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x86F800)
#define MOLEMOLE_UICOLORTWEAKERTARGETGROUP_IFDOJANLOMD_NHAOMBOFDKI_OFFSET UNITYSDK_OFFSET(0x86F7E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIColorTweakerTargetGroup_IFDOJANLOMD_TypeDefinitionIndex = 68491;

	struct alignas(8) UIColorTweakerTargetGroup_IFDOJANLOMD
	{
		::UnityEngine::Component* KDGLIEKCDJB; // 0x10
		::System::ValueTuple_2<::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Color>*, ::System::Func_2<::UnityEngine::Component*, ::UnityEngine::Color>*> DDIDDGFMFAO; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean NOCIMJDALDI; // 0x28
		::System::Byte _padding1[0x3];
		::UnityEngine::Color IDAANGHIBMC; // 0x2C
		::UnityEngine::Color DLBLEGMLEOP; // 0x3C

		::System::Void NHAOMBOFDKI(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_IFDOJANLOMD_NHAOMBOFDKI_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color LDOLDDMLEOF()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOLORTWEAKERTARGETGROUP_IFDOJANLOMD_LDOLDDMLEOF_OFFSET))(this);
		}
	};
}
