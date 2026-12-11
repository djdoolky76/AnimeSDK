#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionStreamingPolicyDesc; }

#define MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGPROFILEDESC__CTOR_OFFSET UNITYSDK_OFFSET(0xC157270)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionStreamingProfileDesc_TypeDefinitionIndex = 11758;

	class RegionStreamingProfileDesc : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* displayName; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* hopTierIds; // 0x20
		::System::String* fallbackTierId; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingPolicyDesc*>* policies; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGPROFILEDESC__CTOR_OFFSET))(this);
		}
	};
}
