#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_APPLYTEXTURETOMATERIAL_OFFSET UNITYSDK_OFFSET(0xBE94CA0)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_CLEARPHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xBE94980)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ENSURERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xBE94B40)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_GET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0xBE952A0)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_LOADPHOTOASYNC_OFFSET UNITYSDK_OFFSET(0xBE95090)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBE947A0)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ONPHOTOLOADED_OFFSET UNITYSDK_OFFSET(0xBE94E50)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_RELEASERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xBE948E0)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_SETPHOTOKEY_OFFSET UNITYSDK_OFFSET(0xBE952B0)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE94B20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BirthdayFrameFurniture_TypeDefinitionIndex = 11016;

	class BirthdayFrameFurniture : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Renderer* _photoRenderer; // 0x20
		::System::String* _texturePropName; // 0x28
		::System::Int32 _materialIndex; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* _currentPhotoKey; // 0x38
		::UnityEngine::Material* _runtimeMaterial; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClearPhotoTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_CLEARPHOTOTEXTURE_OFFSET))(this);
		}

		::System::Void EnsureRuntimeMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ENSURERUNTIMEMATERIAL_OFFSET))(this);
		}

		::System::Void ApplyTextureToMaterial(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_APPLYTEXTURETOMATERIAL_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void OnPhotoLoaded(::System::String* A0AF303639CDBC78, ::miHoYo::HYG::Album::MomentPhoto* A39B707EBC248069, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Album::MomentPhoto*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_ONPHOTOLOADED_OFFSET))(this, A0AF303639CDBC78, A39B707EBC248069, B43ACA30C7AD4716);
		}

		::System::Void LoadPhotoAsync(::System::String* F2ACA1B0C7EA5F93)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_LOADPHOTOASYNC_OFFSET))(this, F2ACA1B0C7EA5F93);
		}

		::System::Void ReleaseRuntimeMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_RELEASERUNTIMEMATERIAL_OFFSET))(this);
		}

		::System::String* get_PhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_GET_PHOTOKEY_OFFSET))(this);
		}

		::System::Void SetPhotoKey(::System::String* F2ACA1B0C7EA5F93)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_SETPHOTOKEY_OFFSET))(this, F2ACA1B0C7EA5F93);
		}
	};
}
