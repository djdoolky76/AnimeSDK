#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_HASPENDINGSAVE_OFFSET UNITYSDK_OFFSET(0x86464C0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_PHOTOSAVE_OFFSET UNITYSDK_OFFSET(0x8646480)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_THUMBNAILREADY_OFFSET UNITYSDK_OFFSET(0x86464A0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_THUMBNAILSAVE_OFFSET UNITYSDK_OFFSET(0x8646490)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_UPLOADSAVE_OFFSET UNITYSDK_OFFSET(0x86464B0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS__CTOR_OFFSET UNITYSDK_OFFSET(0x8646410)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_DownloadSaveTasks_TypeDefinitionIndex = 263;

	struct alignas(8) CloudCachedPhoto_DownloadSaveTasks
	{
		::System::Threading::Tasks::Task_1<::System::Boolean>* _PhotoSave_k__BackingField; // 0x10
		::System::Threading::Tasks::Task_1<::System::Boolean>* _ThumbnailSave_k__BackingField; // 0x18
		::System::Threading::Tasks::Task_1<::System::Boolean>* _ThumbnailReady_k__BackingField; // 0x20
		::System::Threading::Tasks::Task_1<::System::Boolean>* _UploadSave_k__BackingField; // 0x28

		::System::Void _ctor(::System::Threading::Tasks::Task_1<::System::Boolean>* AE034D70EA968BC0, ::System::Threading::Tasks::Task_1<::System::Boolean>* F26D69749AC740C5, ::System::Threading::Tasks::Task_1<::System::Boolean>* BBB93D19B9EEFDB8, ::System::Threading::Tasks::Task_1<::System::Boolean>* F37FA746C2D94CEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task_1<::System::Boolean>*, ::System::Threading::Tasks::Task_1<::System::Boolean>*, ::System::Threading::Tasks::Task_1<::System::Boolean>*, ::System::Threading::Tasks::Task_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS__CTOR_OFFSET))(this, AE034D70EA968BC0, F26D69749AC740C5, BBB93D19B9EEFDB8, F37FA746C2D94CEE);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_PhotoSave()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_PHOTOSAVE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_ThumbnailSave()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_THUMBNAILSAVE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_ThumbnailReady()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_THUMBNAILREADY_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_UploadSave()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_UPLOADSAVE_OFFSET))(this);
		}

		::System::Boolean get_HasPendingSave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADSAVETASKS_GET_HASPENDINGSAVE_OFFSET))(this);
		}
	};
}
