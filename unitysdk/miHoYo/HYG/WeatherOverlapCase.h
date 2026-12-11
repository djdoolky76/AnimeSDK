#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class WeatherOverlap; }

#define MIHOYO_HYG_WEATHEROVERLAPCASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8595950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherOverlapCase_TypeDefinitionIndex = 55;

	class WeatherOverlapCase : public ::System::Object
	{
	public:
		::System::String* CaseName; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* SceneIds; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::WeatherOverlap*>* Weather; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHEROVERLAPCASE__CTOR_OFFSET))(this);
		}
	};
}
