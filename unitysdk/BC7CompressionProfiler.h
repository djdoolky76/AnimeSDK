#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define BC7COMPRESSIONPROFILER_BUILDCOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x9F607C0)
#define BC7COMPRESSIONPROFILER_BUILDRESOURCES_OFFSET UNITYSDK_OFFSET(0x9F5E870)
#define BC7COMPRESSIONPROFILER_CEILDIV_OFFSET UNITYSDK_OFFSET(0x9F604D0)
#define BC7COMPRESSIONPROFILER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9F61B90)
#define BC7COMPRESSIONPROFILER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9F60580)
#define BC7COMPRESSIONPROFILER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9F62960)
#define BC7COMPRESSIONPROFILER_RECORDDXTEXOPTION_OFFSET UNITYSDK_OFFSET(0x9F5F890)
#define BC7COMPRESSIONPROFILER_RECORDDXTEXPRUNEDOPTION_OFFSET UNITYSDK_OFFSET(0x9F62A00)
#define BC7COMPRESSIONPROFILER_RECORDSINGLEPASSOPTION_OFFSET UNITYSDK_OFFSET(0x9F61850)
#define BC7COMPRESSIONPROFILER_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x9F61C30)
#define BC7COMPRESSIONPROFILER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9F61730)
#define BC7COMPRESSIONPROFILER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F5E810)
#define BC7COMPRESSIONPROFILER__CTOR_OFFSET UNITYSDK_OFFSET(0x9F616B0)

inline static constexpr unsigned int BC7CompressionProfiler_TypeDefinitionIndex = 23516;

class BC7CompressionProfiler : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet_PropTextureSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BC7CompressionProfiler_TypeDefinitionIndex)->GetStaticField(0x6DCC, 1);
	}
	static ::System::Int32* StaticGet_PropSource()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BC7CompressionProfiler_TypeDefinitionIndex)->GetStaticField(0x6DD0, 1);
	}
	static ::System::Int32* StaticGet_PropDest()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BC7CompressionProfiler_TypeDefinitionIndex)->GetStaticField(0x6DD4, 1);
	}
	::UnityEngine::Texture2D* sourceTexture; // 0x20
	::UnityEngine::ComputeShader* compressShader; // 0x28
	::UnityEngine::ComputeShader* dxtexShader; // 0x30
	::System::Boolean enableOptionA; // 0x38
	::System::Boolean enableOptionB; // 0x39
	::System::Boolean enableOptionC; // 0x3A
	::System::Boolean enableOptionD; // 0x3B
	::System::Boolean enableOptionE; // 0x3C
	::System::Boolean enableOptionF; // 0x3D
	::System::Boolean enableOptionH; // 0x3E
	::System::Boolean enableOptionI; // 0x3F
	::System::Boolean enableOptionJ; // 0x40
	::System::Boolean enableOptionK; // 0x41
	::System::Boolean enableMode456; // 0x42
	::System::Boolean enableMode0; // 0x43
	::System::Boolean enableMode1; // 0x44
	::System::Boolean enableMode2; // 0x45
	::System::Boolean enableMode3; // 0x46
	::System::Boolean enableMode7; // 0x47
	::UnityEngine::Rendering::CommandBuffer* _cmd; // 0x48
	::System::Boolean _dirty; // 0x50
	::System::Byte _padding0[0x7];
	::UnityEngine::RenderTexture* _sourceRT; // 0x58
	::Il2CppArray<::UnityEngine::RenderTexture*>* _tmpRTs; // 0x60
	::Il2CppArray<::UnityEngine::Texture2D*>* _bc7Textures; // 0x68
	::UnityEngine::ComputeBuffer* _dxtexBufA_D; // 0x70
	::UnityEngine::ComputeBuffer* _dxtexBufB_D; // 0x78
	::UnityEngine::ComputeBuffer* _dxtexBufA_E; // 0x80
	::UnityEngine::ComputeBuffer* _dxtexBufB_E; // 0x88
	::UnityEngine::RenderTexture* _tmpRT_F; // 0x90
	::UnityEngine::Texture2D* _bc7Texture_F; // 0x98
	::UnityEngine::ComputeBuffer* _dxtexBufA_F; // 0xA0
	::UnityEngine::ComputeBuffer* _dxtexBufB_F; // 0xA8
	::UnityEngine::RenderTexture* _tmpRT_H; // 0xB0
	::UnityEngine::Texture2D* _bc7Texture_H; // 0xB8
	::UnityEngine::RenderTexture* _tmpRT_I; // 0xC0
	::UnityEngine::Texture2D* _bc7Texture_I; // 0xC8
	::UnityEngine::RenderTexture* _tmpRT_J; // 0xD0
	::UnityEngine::Texture2D* _bc7Texture_J; // 0xD8
	::UnityEngine::RenderTexture* _tmpRT_K; // 0xE0
	::UnityEngine::Texture2D* _bc7Texture_K; // 0xE8
	::System::Int32 _kernelA; // 0xF0
	::System::Int32 _kernelB; // 0xF4
	::System::Int32 _kernelC; // 0xF8
	::System::Int32 _kernelH; // 0xFC
	::System::Int32 _kernelI; // 0x100
	::System::Int32 _kernelJ; // 0x104
	::System::Int32 _kernelK; // 0x108
	::System::Int32 _k456; // 0x10C
	::System::Int32 _k137; // 0x110
	::System::Int32 _k02; // 0x114
	::System::Int32 _kEncode; // 0x118

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER__CTOR_OFFSET))(this);
	}

	::System::Void BuildResources()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_BUILDRESOURCES_OFFSET))(this);
	}

	::System::Void RecordDXTexOption(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* FE769EE546E2DCA3, ::System::String* EBD30E67C619EA94, ::System::Int32 BFE17AA57C0C5C6F, ::UnityEngine::ComputeBuffer* F6FB58AB0571940A, ::UnityEngine::ComputeBuffer* BF02052EF60265E3, ::System::Int32 B37872F2A7E86B32, ::System::Int32 B920E2A0943E64FF, ::System::Int32 A12ECB3B42C204D4, ::System::Boolean FB25F71372367DEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::String*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_RECORDDXTEXOPTION_OFFSET))(this, BA7C6ED53DB25D8F, FE769EE546E2DCA3, EBD30E67C619EA94, BFE17AA57C0C5C6F, F6FB58AB0571940A, BF02052EF60265E3, B37872F2A7E86B32, B920E2A0943E64FF, A12ECB3B42C204D4, FB25F71372367DEB);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_UPDATE_OFFSET))(this);
	}

	::System::Void RecordSinglePassOption(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* A0A681501B5E2FCF, ::System::Int32 A1A5AD07E9DB96D7, ::System::Int32 BFE17AA57C0C5C6F, ::System::Int32 A9165B20A9128A8A, ::System::Int32 F8217F76BEEE9F4F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_RECORDSINGLEPASSOPTION_OFFSET))(this, BA7C6ED53DB25D8F, A0A681501B5E2FCF, A1A5AD07E9DB96D7, BFE17AA57C0C5C6F, A9165B20A9128A8A, F8217F76BEEE9F4F);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_ONVALIDATE_OFFSET))(this);
	}

	::System::Void BuildCommandBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_BUILDCOMMANDBUFFER_OFFSET))(this);
	}

	static ::System::Int32 CeilDiv(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_CEILDIV_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Void RecordDXTexPrunedOption(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* FE769EE546E2DCA3, ::System::String* EBD30E67C619EA94, ::UnityEngine::ComputeBuffer* F6FB58AB0571940A, ::UnityEngine::ComputeBuffer* BF02052EF60265E3, ::System::Int32 B37872F2A7E86B32, ::System::Int32 B920E2A0943E64FF, ::System::Int32 A12ECB3B42C204D4, ::Il2CppArray<::System::Boolean>* F85C427990EC42C7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::String*, ::UnityEngine::ComputeBuffer*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_RECORDDXTEXPRUNEDOPTION_OFFSET))(this, BA7C6ED53DB25D8F, FE769EE546E2DCA3, EBD30E67C619EA94, F6FB58AB0571940A, BF02052EF60265E3, B37872F2A7E86B32, B920E2A0943E64FF, A12ECB3B42C204D4, F85C427990EC42C7);
	}

	::System::Void ReleaseAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7COMPRESSIONPROFILER_RELEASEALL_OFFSET))(this);
	}
};
