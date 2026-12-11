#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DitherShapeConfig.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET UNITYSDK_OFFSET(0x88DFBE0)
#define MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x88DF9B0)
#define MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x88DFBD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CapsuleDitherShapeConfig_TypeDefinitionIndex = 19635;

	class CapsuleDitherShapeConfig : public ::miHoYo::HYG::DitherShapeConfig
	{
	public:
		::UnityEngine::Vector3 capsuleStartPos; // 0x30
		::System::Single capsuleRadius; // 0x3C
		::UnityEngine::Vector3 capsuleDir; // 0x40
		::System::Single distance; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds GetBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG_GETBOUNDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* FindInnerEntities(::System::Collections::Generic::List_1<::System::UInt64>* EE299BD48C6551DA)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAPSULEDITHERSHAPECONFIG_FINDINNERENTITIES_OFFSET))(this, EE299BD48C6551DA);
		}
	};
}
