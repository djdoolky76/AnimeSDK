#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYDepthOfFieldRenderer_EC27F0747CFC7DDB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }

#define MHYDEPTHOFFIELDRENDERER_B8B968A5C220C2BC__CTOR_OFFSET UNITYSDK_OFFSET(0x14E50820)

inline static constexpr unsigned int MHYDepthOfFieldRenderer_B8B968A5C220C2BC_TypeDefinitionIndex = 47994;

class MHYDepthOfFieldRenderer_B8B968A5C220C2BC : public ::System::Object
{
public:
	::UnityEngine::ComputeShader* BD8D3EE53DD0EA29; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x18
	::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* B5D3C444989B7646; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EFA3B689BE00A39C; // 0x28
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A37FAF26D4AFF4A8; // 0x30
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AA02FA9CF3C2F44F; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B243E454BB2FA78A; // 0x40
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F34DA65A4F6F76F7; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FDBA21A07B9A9D24; // 0x50
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EFC96CD199971A6B; // 0x58
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A91D185BF9F90E99; // 0x60
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B665B58D1AF7F7A6; // 0x68
	::MHYDepthOfFieldRenderer_EC27F0747CFC7DDB ADEAA7EFA6EC9F9F; // 0x70
	::System::Boolean B190035BC8C27458; // 0xEC
	::System::Boolean A58A7DAE3C809ECE; // 0xED
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B6D07EEE16405215; // 0xF0
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ACD35A94960CAA14; // 0xF8
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F75B88C9D36BB992; // 0x100
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A0C7B6815387B981; // 0x108
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FB42467303A59DB7; // 0x110
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A5AA661F29C962E6; // 0x118
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FB2601CAA64A903E; // 0x120

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_B8B968A5C220C2BC__CTOR_OFFSET))(this);
	}
};
