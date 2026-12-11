#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextureCompressionFailReason.h"
#include "unitysdk/UnityEngine/TextureCompressionResampleMode.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureCompressionRequest.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUESTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150C87A0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUESTINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C8770)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUEST_OFFSET UNITYSDK_OFFSET(0x150C8E70)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CANCELREQUESTINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C88C0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0x150C8870)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CREATEMATCHINGCOMPRESSEDTEXTUREOBJECT_OFFSET UNITYSDK_OFFSET(0x150C8A90)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GETPREFERREDCOMPRESSIONFORMAT_OFFSET UNITYSDK_OFFSET(0x150C8800)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_MAXCOMPRESSIONSPERFRAME_OFFSET UNITYSDK_OFFSET(0x150C88E0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_SUPPORTSASTC_OFFSET UNITYSDK_OFFSET(0x150C8860)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_SUPPORTSBC7_OFFSET UNITYSDK_OFFSET(0x150C87B0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_INVOKEONCOMPRESSIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x150C8980)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_INVOKEONCOMPRESSIONFAILED_OFFSET UNITYSDK_OFFSET(0x150C8A00)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_RESETCALLBACKSONLOAD_OFFSET UNITYSDK_OFFSET(0x150C88F0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_SETASTCCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x150C88D0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER_SETBC7COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x150C8970)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x150C87C0)
#define UNITYENGINE_TEXTURECOMPRESSIONMANAGER__CREATEMATCHINGCOMPRESSEDTEXTUREOBJECT_G__ALIGNUP_17_0_OFFSET UNITYSDK_OFFSET(0x150C8750)

namespace UnityEngine
{
	inline static constexpr unsigned int TextureCompressionManager_TypeDefinitionIndex = 60995;

	class TextureCompressionManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>** StaticGet_s_Callbacks()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextureCompressionManager_TypeDefinitionIndex)->GetStaticField(0x2A690, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Int32 _CreateMatchingCompressedTextureObject_g__AlignUp_17_0(::System::Int32 EA22924C70403BEB, ::System::Int32 BE07DDE78696B027)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER__CREATEMATCHINGCOMPRESSEDTEXTUREOBJECT_G__ALIGNUP_17_0_OFFSET))(EA22924C70403BEB, BE07DDE78696B027);
		}

		static ::System::UInt64 AddCompressionRequestInternal(::UnityEngine::TextureCompressionRequest F57FC2D4DBE7DE61)
		{
			return ((::System::UInt64(*)(::UnityEngine::TextureCompressionRequest))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUESTINTERNAL_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::UInt64 AddCompressionRequestInternal_Injected(::UnityEngine::TextureCompressionRequest& F57FC2D4DBE7DE61)
		{
			return ((::System::UInt64(*)(::UnityEngine::TextureCompressionRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUESTINTERNAL_INJECTED_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::Boolean get_supportsBC7()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_SUPPORTSBC7_OFFSET))();
		}

		static ::UnityEngine::TextureFormat GetPreferredCompressionFormat()
		{
			return ((::UnityEngine::TextureFormat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GETPREFERREDCOMPRESSIONFORMAT_OFFSET))();
		}

		static ::System::Void CancelRequest(::System::UInt64 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CANCELREQUEST_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean SetASTCComputeShader(::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::String* B296B192D0ED3DFF)
		{
			return ((::System::Boolean(*)(::UnityEngine::ComputeShader*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_SETASTCCOMPUTESHADER_OFFSET))(F6CD076F48C9FDE8, B296B192D0ED3DFF);
		}

		static ::System::Int32 get_maxCompressionsPerFrame()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_MAXCOMPRESSIONSPERFRAME_OFFSET))();
		}

		static ::System::Void ResetCallbacksOnLoad()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_RESETCALLBACKSONLOAD_OFFSET))();
		}

		static ::System::Boolean get_supportsASTC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_GET_SUPPORTSASTC_OFFSET))();
		}

		static ::System::Boolean SetBC7ComputeShader(::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::String* B296B192D0ED3DFF, ::System::String* A668530067446BE3)
		{
			return ((::System::Boolean(*)(::UnityEngine::ComputeShader*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_SETBC7COMPUTESHADER_OFFSET))(F6CD076F48C9FDE8, B296B192D0ED3DFF, A668530067446BE3);
		}

		static ::System::Void InvokeOnCompressionComplete(::System::UInt64 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_INVOKEONCOMPRESSIONCOMPLETE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void CancelRequestInternal(::System::UInt64 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CANCELREQUESTINTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void InvokeOnCompressionFailed(::System::UInt64 E60C781D5FF2FD9B, ::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_INVOKEONCOMPRESSIONFAILED_OFFSET))(E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
		}

		static ::UnityEngine::Texture2D* CreateMatchingCompressedTextureObject(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::UnityEngine::TextureCompressionResampleMode EBB274F9525D1586)
		{
			return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Texture*, ::UnityEngine::TextureFormat, ::UnityEngine::TextureCompressionResampleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_CREATEMATCHINGCOMPRESSEDTEXTUREOBJECT_OFFSET))(FF234AD3F764F6AB, FE25F91B8C8E97FF, EBB274F9525D1586);
		}

		static ::System::UInt64 AddCompressionRequest(::UnityEngine::TextureCompressionRequest F57FC2D4DBE7DE61, ::System::Action_3<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*>* AC076349D84DE1D2, ::System::Action_4<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*, ::UnityEngine::TextureCompressionFailReason>* EFD8455052ECA58F)
		{
			return ((::System::UInt64(*)(::UnityEngine::TextureCompressionRequest, ::System::Action_3<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*>*, ::System::Action_4<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*, ::UnityEngine::TextureCompressionFailReason>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURECOMPRESSIONMANAGER_ADDCOMPRESSIONREQUEST_OFFSET))(F57FC2D4DBE7DE61, AC076349D84DE1D2, EFD8455052ECA58F);
		}
	};
}
