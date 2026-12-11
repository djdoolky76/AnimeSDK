#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8EE5C19F870F1A6;

#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_POOL_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x8957C60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredUnion_Pool_TypeDefinitionIndex = 19875;

	class MirroredUnion_Pool : public ::System::Object
	{
	public:
		static ::System::Void Deallocate(::F8EE5C19F870F1A6* A3FA6B9531E8BD39)
		{
			return ((::System::Void(*)(::F8EE5C19F870F1A6*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_POOL_DEALLOCATE_OFFSET))(A3FA6B9531E8BD39);
		}
	};
}
