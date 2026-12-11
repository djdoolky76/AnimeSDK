#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SOPHON_DOWNLOADER_UPLOADLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x84F19E0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_UploadList_TypeDefinitionIndex = 46827;

	class Downloader_UploadList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* upload_items; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADLIST__CTOR_OFFSET))(this);
		}
	};
}
