#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ABFC2C273B6AEA73_EBE48655B3F99BF3_OFFSET UNITYSDK_OFFSET(0x8648200)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ABFC2C273B6AEA73__CTOR_OFFSET UNITYSDK_OFFSET(0x8643910)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_ABFC2C273B6AEA73_TypeDefinitionIndex = 273;

	class CloudCachedPhoto_ABFC2C273B6AEA73 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x10
		::UnityEngine::Texture2D* FF234AD3F764F6AB; // 0x18
		::System::String* E072C1C6AEFA83C0; // 0x20
		::System::Int32 BA5D5CDA73A672EC; // 0x28
		::System::Boolean A61A1910BB092F9E; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ABFC2C273B6AEA73__CTOR_OFFSET))(this);
		}

		::System::Void EBE48655B3F99BF3(::UnityEngine::Texture2D* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ABFC2C273B6AEA73_EBE48655B3F99BF3_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
