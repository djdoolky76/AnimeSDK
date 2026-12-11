#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class AssetBundleCreateRequest; }
namespace UnityEngine { class AssetBundleRequest; }

#define UNITYENGINE_ASSETBUNDLE_COMPUTEPATHHASH_OFFSET UNITYSDK_OFFSET(0x15024450)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_1_OFFSET UNITYSDK_OFFSET(0x15024540)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15024420)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_1_OFFSET UNITYSDK_OFFSET(0x15024470)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15024460)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEWITHMIHOYOPATH_OFFSET UNITYSDK_OFFSET(0x15024400)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15024620)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET UNITYSDK_OFFSET(0x15024610)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15024440)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET UNITYSDK_OFFSET(0x15024430)
#define UNITYENGINE_ASSETBUNDLE_UNLOAD_OFFSET UNITYSDK_OFFSET(0x15024410)
#define UNITYENGINE_ASSETBUNDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x15024630)

namespace UnityEngine
{
	inline static constexpr unsigned int AssetBundle_TypeDefinitionIndex = 61528;

	class AssetBundle : public ::UnityEngine::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::AssetBundle* LoadFromFileWithMiHoYoPath(::System::String* F3750C4E81B54C2E, ::System::Int32 F91819856C862CCF, ::System::Int32 A621D8837DDEEC23, ::System::String* AD8D99D9F7B4078D, ::System::UInt32 A602CDC1ABF80AB3, ::System::UInt64 A9B543FB0CE9D405)
		{
			return ((::UnityEngine::AssetBundle*(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEWITHMIHOYOPATH_OFFSET))(F3750C4E81B54C2E, F91819856C862CCF, A621D8837DDEEC23, AD8D99D9F7B4078D, A602CDC1ABF80AB3, A9B543FB0CE9D405);
		}

		::System::Void Unload(::System::Boolean E5F33C47F1BE0607)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_UNLOAD_OFFSET))(this, E5F33C47F1BE0607);
		}

		::UnityEngine::AssetBundleRequest* LoadAssetAsync_Internal(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::AssetBundleRequest*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_INTERNAL_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		static ::UnityEngine::AssetBundleCreateRequest* LoadFromMemoryAsync(::Il2CppArray<::System::Byte>* A0198C0F990AFC7F)
		{
			return ((::UnityEngine::AssetBundleCreateRequest*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET))(A0198C0F990AFC7F);
		}

		static ::System::UInt64 ComputePathHash(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_COMPUTEPATHHASH_OFFSET))(F3750C4E81B54C2E);
		}

		::UnityEngine::Object* LoadAsset_Internal(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADASSET_INTERNAL_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::UnityEngine::Object* LoadAsset_1(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADASSET_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::UnityEngine::AssetBundleRequest* LoadAssetAsync_1(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::AssetBundleRequest*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		static ::UnityEngine::AssetBundle* LoadFromFile(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::AssetBundle*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::UnityEngine::AssetBundleCreateRequest* LoadFromMemoryAsync_Internal(::Il2CppArray<::System::Byte>* A0198C0F990AFC7F, ::System::UInt32 A602CDC1ABF80AB3)
		{
			return ((::UnityEngine::AssetBundleCreateRequest*(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_INTERNAL_OFFSET))(A0198C0F990AFC7F, A602CDC1ABF80AB3);
		}

		static ::UnityEngine::AssetBundle* LoadFromFile_Internal(::System::String* F3750C4E81B54C2E, ::System::UInt32 A602CDC1ABF80AB3, ::System::UInt64 A9B543FB0CE9D405)
		{
			return ((::UnityEngine::AssetBundle*(*)(::System::String*, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_INTERNAL_OFFSET))(F3750C4E81B54C2E, A602CDC1ABF80AB3, A9B543FB0CE9D405);
		}
	};
}
