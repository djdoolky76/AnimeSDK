#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DitherShapeConfig.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BOXDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET UNITYSDK_OFFSET(0xCC73680)
#define MIHOYO_HYG_BOXDITHERSHAPECONFIG_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xCC73200)
#define MIHOYO_HYG_BOXDITHERSHAPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC73850)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoxDitherShapeConfig_TypeDefinitionIndex = 15802;

	class BoxDitherShapeConfig : public ::miHoYo::HYG::DitherShapeConfig
	{
	public:
		::UnityEngine::Vector3 boxPos; // 0x30
		::UnityEngine::Vector3 boxSize; // 0x3C
		::UnityEngine::Quaternion boxRot; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXDITHERSHAPECONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds GetBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXDITHERSHAPECONFIG_GETBOUNDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* FindInnerEntities(::System::Collections::Generic::List_1<::System::UInt64>* EE299BD48C6551DA)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET))(this, EE299BD48C6551DA);
		}
	};
}
