#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x8646460)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_READY_OFFSET UNITYSDK_OFFSET(0x8646450)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_SAVE_OFFSET UNITYSDK_OFFSET(0x8646440)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x8643080)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_ThumbnailPipeline_TypeDefinitionIndex = 262;

	struct alignas(8) CloudCachedPhoto_ThumbnailPipeline
	{
		::System::Threading::Tasks::Task_1<::System::Boolean>* _Save_k__BackingField; // 0x10
		::System::Threading::Tasks::Task_1<::System::Boolean>* _Ready_k__BackingField; // 0x18

		::System::Void _ctor(::System::Threading::Tasks::Task_1<::System::Boolean>* F5802A4A76514558, ::System::Threading::Tasks::Task_1<::System::Boolean>* BF8BCEC31C177C45)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task_1<::System::Boolean>*, ::System::Threading::Tasks::Task_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE__CTOR_OFFSET))(this, F5802A4A76514558, BF8BCEC31C177C45);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_Save()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_SAVE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* get_Ready()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_READY_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_THUMBNAILPIPELINE_GET_ISVALID_OFFSET))(this);
		}
	};
}
