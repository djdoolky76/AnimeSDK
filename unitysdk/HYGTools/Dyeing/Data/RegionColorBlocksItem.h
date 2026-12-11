#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_REGIONCOLORBLOCKSITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCF329A0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int RegionColorBlocksItem_TypeDefinitionIndex = 16854;

	class RegionColorBlocksItem : public ::System::Object
	{
	public:
		::System::UInt32 regionId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* colorBlockIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_REGIONCOLORBLOCKSITEM__CTOR_OFFSET))(this);
		}
	};
}
