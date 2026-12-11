#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Networking/DownloadHandler.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CREATE_OFFSET UNITYSDK_OFFSET(0x15346080)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153460E0)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETCONTENT_OFFSET UNITYSDK_OFFSET(0x15346090)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETNATIVEDATA_OFFSET UNITYSDK_OFFSET(0x15345FE0)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15346040)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALCREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x15346020)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURENATIVE_OFFSET UNITYSDK_OFFSET(0x15345FD0)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15346050)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x15346000)

namespace UnityEngine::Networking
{
	inline static constexpr unsigned int DownloadHandlerTexture_TypeDefinitionIndex = 61619;

	class DownloadHandlerTexture : public ::UnityEngine::Networking::DownloadHandler
	{
	public:
		::Unity::Collections::NativeArray_1<::System::Byte> m_NativeData; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean mNonReadable; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean E6A9B68A1E1DCFB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE__CTOR_1_OFFSET))(this, E6A9B68A1E1DCFB4);
		}

		::UnityEngine::Texture2D* InternalGetTextureNative()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURENATIVE_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> GetNativeData()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETNATIVEDATA_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void InternalCreateTexture(::System::Boolean E6A9B68A1E1DCFB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALCREATETEXTURE_OFFSET))(this, E6A9B68A1E1DCFB4);
		}

		static ::UnityEngine::Texture2D* GetContent(::UnityEngine::Networking::UnityWebRequest* E8CCE4FD7F34489E)
		{
			return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Networking::UnityWebRequest*))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETCONTENT_OFFSET))(E8CCE4FD7F34489E);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_DISPOSE_OFFSET))(this);
		}

		static ::System::IntPtr Create(::UnityEngine::Networking::DownloadHandlerTexture* E6305A864FEE47A4, ::System::Boolean E6A9B68A1E1DCFB4)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Networking::DownloadHandlerTexture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CREATE_OFFSET))(E6305A864FEE47A4, E6A9B68A1E1DCFB4);
		}
	};
}
