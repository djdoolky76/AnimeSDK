#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Ara { class AraTrail; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ARATRAILHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC961FB0)
#define MIHOYO_HYG_ARATRAILHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC962570)
#define MIHOYO_HYG_ARATRAILHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC962380)
#define MIHOYO_HYG_ARATRAILHELPER_SETEMIT_OFFSET UNITYSDK_OFFSET(0xC9620F0)
#define MIHOYO_HYG_ARATRAILHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xC962550)
#define MIHOYO_HYG_ARATRAILHELPER__ONENABLE_B__2_0_OFFSET UNITYSDK_OFFSET(0xC9620E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AraTrailHelper_TypeDefinitionIndex = 14993;

	class AraTrailHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::Ara::AraTrail*>* _araTrails; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER_AWAKE_OFFSET))(this);
		}

		::System::Void _OnEnable_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER__ONENABLE_B__2_0_OFFSET))(this);
		}

		::System::Void SetEmit(::System::Boolean E68B0ECA22238CE8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER_SETEMIT_OFFSET))(this, E68B0ECA22238CE8);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ARATRAILHELPER_ONDISABLE_OFFSET))(this);
		}
	};
}
