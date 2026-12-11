#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7EE6280)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_LEAKS_OFFSET UNITYSDK_OFFSET(0x7EE62C0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7EE62A0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7EE6290)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_LEAKS_OFFSET UNITYSDK_OFFSET(0x7EE62D0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7EE62B0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE62E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_LogData_TypeDefinitionIndex = 39628;

	class ResourceTrackManager_LogData : public ::System::Object
	{
	public:
		::System::String* _Description_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _Leaks_k__BackingField; // 0x18
		::System::String* _Timestamp_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Timestamp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void set_Timestamp(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Leaks()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_GET_LEAKS_OFFSET))(this);
		}

		::System::Void set_Leaks(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGDATA_SET_LEAKS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
