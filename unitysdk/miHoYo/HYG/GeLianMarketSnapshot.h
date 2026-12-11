#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GeLianMarketScope.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GeLianMarketEntrySnapshot; }

#define MIHOYO_HYG_GELIANMARKETSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA979B80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianMarketSnapshot_TypeDefinitionIndex = 3694;

	class GeLianMarketSnapshot : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GeLianMarketEntrySnapshot*>* Entries; // 0x10
		::System::Boolean HasNewData; // 0x18
		::System::Boolean IsUnlock; // 0x19
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::GeLianMarketScope Scope; // 0x1C
		::System::UInt32 TrendStyle; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANMARKETSNAPSHOT__CTOR_OFFSET))(this);
		}
	};
}
