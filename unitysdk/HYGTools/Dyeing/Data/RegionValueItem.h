#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HYGTOOLS_DYEING_DATA_REGIONVALUEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA593A70)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int RegionValueItem_TypeDefinitionIndex = 25415;

	class RegionValueItem : public ::System::Object
	{
	public:
		::System::UInt32 regionId; // 0x10
		::System::UInt32 value; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_REGIONVALUEITEM__CTOR_OFFSET))(this);
		}
	};
}
