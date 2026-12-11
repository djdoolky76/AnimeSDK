#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_A6D6EA04EDFA6065_F614C0439251A4A0_OFFSET UNITYSDK_OFFSET(0x8646590)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_A6D6EA04EDFA6065__CTOR_OFFSET UNITYSDK_OFFSET(0x8645340)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_A6D6EA04EDFA6065_TypeDefinitionIndex = 266;

	class CloudCachedPhoto_A6D6EA04EDFA6065 : public ::System::Object
	{
	public:
		::System::Threading::Tasks::TaskCompletionSource_1<::System::Boolean>* AEC18BE6D8CEB84C; // 0x10
		::UnityEngine::Texture2D* FF234AD3F764F6AB; // 0x18
		::System::String* E072C1C6AEFA83C0; // 0x20
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x28
		::System::Boolean A61A1910BB092F9E; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 BA5D5CDA73A672EC; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_A6D6EA04EDFA6065__CTOR_OFFSET))(this);
		}

		::System::Void F614C0439251A4A0(::UnityEngine::Texture2D* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_A6D6EA04EDFA6065_F614C0439251A4A0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
