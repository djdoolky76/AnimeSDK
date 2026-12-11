#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HYGTOOLS_DYEING_DATA_REGIONCOLORTAGITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x86CC050)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int RegionColorTagItem_TypeDefinitionIndex = 1972;

	class RegionColorTagItem : public ::System::Object
	{
	public:
		::System::UInt32 regionId; // 0x10
		::System::UInt32 colorBlockId; // 0x14
		::System::UInt32 tagId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_REGIONCOLORTAGITEM__CTOR_OFFSET))(this);
		}
	};
}
