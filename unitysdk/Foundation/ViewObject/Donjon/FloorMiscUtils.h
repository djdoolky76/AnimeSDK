#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNMBHNNHNII.h"
#include "unitysdk/FBGKFCOKNOJ.h"
#include "unitysdk/System/Object.h"

#define FOUNDATION_VIEWOBJECT_DONJON_FLOORMISCUTILS_GETMISCCTRLENABLED_OFFSET UNITYSDK_OFFSET(0x1C7E7580)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORMISCUTILS_GETMISCTIMECTRLENABLED_OFFSET UNITYSDK_OFFSET(0x1C7E7300)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int FloorMiscUtils_TypeDefinitionIndex = 82852;

	class FloorMiscUtils : public ::System::Object
	{
	public:
		static ::System::Boolean GetMiscTimeCtrlEnabled(::DNMBHNNHNII ctrlType)
		{
			return ((::System::Boolean(*)(::DNMBHNNHNII))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORMISCUTILS_GETMISCTIMECTRLENABLED_OFFSET))(ctrlType);
		}

		static ::System::Boolean GetMiscCtrlEnabled(::FBGKFCOKNOJ ctrlType)
		{
			return ((::System::Boolean(*)(::FBGKFCOKNOJ))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORMISCUTILS_GETMISCCTRLENABLED_OFFSET))(ctrlType);
		}
	};
}
