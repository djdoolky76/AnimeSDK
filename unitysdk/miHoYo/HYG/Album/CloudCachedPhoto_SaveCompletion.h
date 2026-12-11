#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x86464E0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION_GET_UPLOADSAVED_OFFSET UNITYSDK_OFFSET(0x86464F0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8646510)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION__CTOR_OFFSET UNITYSDK_OFFSET(0x8646500)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_SaveCompletion_TypeDefinitionIndex = 264;

	struct alignas(4) CloudCachedPhoto_SaveCompletion
	{
		static ::miHoYo::HYG::Album::CloudCachedPhoto_SaveCompletion* StaticGet_NothingToSave()
		{
			return (::miHoYo::HYG::Album::CloudCachedPhoto_SaveCompletion*)Il2CppClass::FromTypeDefinitionIndex(CloudCachedPhoto_SaveCompletion_TypeDefinitionIndex)->GetStaticField(0x1FC8, 1);
		}
		::System::Boolean _Success_k__BackingField; // 0x10
		::System::Boolean _UploadSaved_k__BackingField; // 0x11

		::System::Void _ctor(::System::Boolean B43ACA30C7AD4716, ::System::Boolean F360085FE65E4183)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION__CTOR_OFFSET))(this, B43ACA30C7AD4716, F360085FE65E4183);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION__CCTOR_OFFSET))();
		}

		::System::Boolean get_Success()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION_GET_SUCCESS_OFFSET))(this);
		}

		::System::Boolean get_UploadSaved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SAVECOMPLETION_GET_UPLOADSAVED_OFFSET))(this);
		}
	};
}
