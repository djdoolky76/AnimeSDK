#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/DrivenRectTransformTracker.h"
#include "unitysdk/UnityEngine/DrivenTransformProperties.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x14810500)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_HIEEEIFAPIL_OFFSET UNITYSDK_OFFSET(0x14810580)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ICCGAOECCPH_OFFSET UNITYSDK_OFFSET(0x148102D0)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x148101A0)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14810050)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONREALDISABLE_OFFSET UNITYSDK_OFFSET(0x14810290)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONREALENABLE_OFFSET UNITYSDK_OFFSET(0x14810150)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_REFRESHDRIVENRECTTRANSFORMTRACKER_OFFSET UNITYSDK_OFFSET(0x14810460)
#define MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x148104B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUITableScrollContentHelper_TypeDefinitionIndex = 42925;

	class MonoUITableScrollContentHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::DrivenRectTransformTracker MIKHKCMAJHM; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* DELCCIHPECM; // 0x20
		::UnityEngine::DrivenTransformProperties DHAOAMGGCEP; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnRealDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONREALDISABLE_OFFSET))(this);
		}

		::System::Void OnRealEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ONREALENABLE_OFFSET))(this);
		}

		::System::Void RefreshDrivenRectTransformTracker(::UnityEngine::DrivenTransformProperties HPNDJMKPBKL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::DrivenTransformProperties))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_REFRESHDRIVENRECTTRANSFORMTRACKER_OFFSET))(this, HPNDJMKPBKL);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Void HIEEEIFAPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_HIEEEIFAPIL_OFFSET))(this);
		}

		::UnityEngine::RectTransform* ICCGAOECCPH()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITABLESCROLLCONTENTHELPER_ICCGAOECCPH_OFFSET))(this);
		}
	};
}
