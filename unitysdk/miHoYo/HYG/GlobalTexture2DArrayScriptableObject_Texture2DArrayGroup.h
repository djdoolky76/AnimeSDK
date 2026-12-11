#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture2DArray; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_TEXTURE2DARRAYGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F3550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalTexture2DArrayScriptableObject_Texture2DArrayGroup_TypeDefinitionIndex = 13450;

	class GlobalTexture2DArrayScriptableObject_Texture2DArrayGroup : public ::System::Object
	{
	public:
		::System::String* shaderPropertyName; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Texture2DArray*>* texture2DArray_Desktop; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Texture2DArray*>* texture2DArray_Mobile; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_TEXTURE2DARRAYGROUP__CTOR_OFFSET))(this);
		}
	};
}
