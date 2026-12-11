#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LOAD_TESTASSETLOADER_DESTROYSELF_OFFSET UNITYSDK_OFFSET(0x9D68710)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_HANDLERASYNC_OFFSET UNITYSDK_OFFSET(0x9D68F60)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_HANDLER_OFFSET UNITYSDK_OFFSET(0x9D68800)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x9D69130)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9D69890)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x9D697C0)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER_UNLOAD_OFFSET UNITYSDK_OFFSET(0x9D69050)
#define MIHOYO_HYG_LOAD_TESTASSETLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D686F0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int TestAssetLoader_TypeDefinitionIndex = 22915;

	class TestAssetLoader : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 handle; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* assetPath; // 0x28
		::UnityEngine::Object* loadedAsset; // 0x30
		::System::Action_2<::System::UInt32, ::miHoYo::HYG::Load::TestAssetLoader*>* callback; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER__CTOR_OFFSET))(this);
		}

		::System::Void DestroySelf()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_DESTROYSELF_OFFSET))(this);
		}

		::System::Void Handler(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Object* F01894C7D94557FD, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_HANDLER_OFFSET))(this, F53C488BAE32CF2B, BD407062A0AE7759, E60C781D5FF2FD9B, F01894C7D94557FD, F6D653C012CD4418);
		}

		::System::Void HandlerAsync(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_HANDLERASYNC_OFFSET))(this, F53C488BAE32CF2B, BD407062A0AE7759, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void Unload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_UNLOAD_OFFSET))(this);
		}

		::System::Void Load(::System::String* F0AEDE923F33A101, ::System::Boolean F6D653C012CD4418, ::System::Action_2<::System::UInt32, ::miHoYo::HYG::Load::TestAssetLoader*>* B3D271288425E9AB, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_2<::System::UInt32, ::miHoYo::HYG::Load::TestAssetLoader*>*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_LOAD_OFFSET))(this, F0AEDE923F33A101, F6D653C012CD4418, B3D271288425E9AB, EF161BAA3C9EB0E2);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_RECYCLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_TESTASSETLOADER_ONDESTROY_OFFSET))(this);
		}
	};
}
