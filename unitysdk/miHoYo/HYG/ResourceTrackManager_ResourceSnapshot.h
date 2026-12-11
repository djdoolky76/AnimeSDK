#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCESNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE5C80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_ResourceSnapshot_TypeDefinitionIndex = 39625;

	class ResourceTrackManager_ResourceSnapshot : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* Resources; // 0x10
		::System::String* Description; // 0x18
		::System::DateTime SnapshotTime; // 0x20

		::System::Void _ctor(::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCESNAPSHOT__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
		}
	};
}
