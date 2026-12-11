#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfoBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TRACKINGNODEINFOTREE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8634D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingNodeInfoTree_TypeDefinitionIndex = 3306;

	class TrackingNodeInfoTree : public ::miHoYo::HYG::TrackingNodeInfoBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* nodeInfos; // 0x10
		::System::Int32 operation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFOTREE__CTOR_OFFSET))(this);
		}
	};
}
