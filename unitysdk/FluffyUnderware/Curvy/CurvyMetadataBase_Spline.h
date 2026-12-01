#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/DevTools/DTVersionedMonoBehaviour.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_AWAKE_OFFSET UNITYSDK_OFFSET(0x215D7D90)
#define FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_GET_SPLINE_OFFSET UNITYSDK_OFFSET(0x215D7D80)
#define FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_NOTIFYMODIFICATION_OFFSET UNITYSDK_OFFSET(0x215D8150)
#define FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x215D7FB0)
#define FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x215D8290)

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyMetadataBase_Spline_TypeDefinitionIndex = 38568;

	class CurvyMetadataBase_Spline : public ::FluffyUnderware::DevTools::DTVersionedMonoBehaviour
	{
	public:
		::System::Boolean CheckError; // 0x28
		::System::Byte _padding0[0x7];
		::FluffyUnderware::Curvy::CurvySpline* mSpline; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE__CTOR_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvySpline* get_Spline()
		{
			return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_GET_SPLINE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_ONDESTROY_OFFSET))(this);
		}

		::System::Void NotifyModification()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYMETADATABASE_SPLINE_NOTIFYMODIFICATION_OFFSET))(this);
		}
	};
}
