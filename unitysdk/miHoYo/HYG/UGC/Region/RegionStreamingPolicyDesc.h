#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionStreamingPolicyKind.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGPOLICYDESC__CTOR_OFFSET UNITYSDK_OFFSET(0xD131F20)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionStreamingPolicyDesc_TypeDefinitionIndex = 17385;

	class RegionStreamingPolicyDesc : public ::System::Object
	{
	public:
		::miHoYo::HYG::UGC::Region::RegionStreamingPolicyKind kind; // 0x10
		::System::Boolean enabled; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 targetHop; // 0x18
		::System::Byte _padding1[0x4];
		::System::String* demotedTierId; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionType>* affectedTypes; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGPOLICYDESC__CTOR_OFFSET))(this);
		}
	};
}
