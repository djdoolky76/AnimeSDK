#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class RegionFinder_EndpointSegment; }
namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_REGIONFINDER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD552730)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER___C__DISPLAYCLASS14_0__FINDEXACTREGION_B__0_OFFSET UNITYSDK_OFFSET(0xD5527C0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int RegionFinder___c__DisplayClass14_0_TypeDefinitionIndex = 40816;

	class RegionFinder___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::System::String* segment; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FindExactRegion_b__0(::Amazon::Util::Internal::RegionFinder_EndpointSegment* A64D349D46BF0C53)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Util::Internal::RegionFinder_EndpointSegment*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER___C__DISPLAYCLASS14_0__FINDEXACTREGION_B__0_OFFSET))(this, A64D349D46BF0C53);
		}
	};
}
