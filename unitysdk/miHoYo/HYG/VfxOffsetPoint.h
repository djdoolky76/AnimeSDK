#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class OffsetPoint; }

#define MIHOYO_HYG_VFXOFFSETPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD40C770)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VfxOffsetPoint_TypeDefinitionIndex = 18446;

	class VfxOffsetPoint : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::OffsetPoint*>* offsetPoint; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXOFFSETPOINT__CTOR_OFFSET))(this);
		}
	};
}
