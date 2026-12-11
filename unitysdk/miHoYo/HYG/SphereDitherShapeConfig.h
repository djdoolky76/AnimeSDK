#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DitherShapeConfig.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SPHEREDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET UNITYSDK_OFFSET(0xCD44F50)
#define MIHOYO_HYG_SPHEREDITHERSHAPECONFIG_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xCD450C0)
#define MIHOYO_HYG_SPHEREDITHERSHAPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD450B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SphereDitherShapeConfig_TypeDefinitionIndex = 16156;

	class SphereDitherShapeConfig : public ::miHoYo::HYG::DitherShapeConfig
	{
	public:
		::UnityEngine::Vector3 spherePos; // 0x30
		::System::Single sphereRadius; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREDITHERSHAPECONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* FindInnerEntities(::System::Collections::Generic::List_1<::System::UInt64>* EE299BD48C6551DA)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET))(this, EE299BD48C6551DA);
		}

		::UnityEngine::Bounds GetBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREDITHERSHAPECONFIG_GETBOUNDS_OFFSET))(this);
		}
	};
}
