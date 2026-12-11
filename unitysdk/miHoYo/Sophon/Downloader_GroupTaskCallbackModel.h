#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SOPHON_DOWNLOADER_GROUPTASKCALLBACKMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AF0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_GroupTaskCallbackModel_TypeDefinitionIndex = 46835;

	class Downloader_GroupTaskCallbackModel : public ::System::Object
	{
	public:
		::System::String* guid; // 0x10
		::System::String* total_size; // 0x18
		::System::String* size_on_disk; // 0x20
		::System::String* bandwidth_byte; // 0x28
		::System::String* written_speed_byte; // 0x30
		::System::String* verified_speed_byte; // 0x38
		::System::Double downloaded_percentage; // 0x40
		::System::Double written_percentage; // 0x48
		::System::Double verified_percentage; // 0x50
		::System::String* status; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* download_items; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_GROUPTASKCALLBACKMODEL__CTOR_OFFSET))(this);
		}
	};
}
