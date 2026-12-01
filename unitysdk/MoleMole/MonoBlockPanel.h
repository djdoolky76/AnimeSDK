#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOBLOCKPANEL_SETTIMESPANTAKEEFFECT_OFFSET UNITYSDK_OFFSET(0x17D30880)
#define MOLEMOLE_MONOBLOCKPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x17D307E0)
#define MOLEMOLE_MONOBLOCKPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17D30900)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBlockPanel_TypeDefinitionIndex = 88194;

	class MonoBlockPanel : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single NCGHGNHDDIG; // 0x18
		::System::Single EDLJEMLNLJE; // 0x1C
		::System::Boolean DLAPJNGNBKH; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBLOCKPANEL__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBLOCKPANEL_UPDATE_OFFSET))(this);
		}

		::System::Void SetTimeSpanTakeEffect(::System::Single PFEMLLAJGGH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBLOCKPANEL_SETTIMESPANTAKEEFFECT_OFFSET))(this, PFEMLLAJGGH);
		}
	};
}
