#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine { class Material; }

#define TAARENDERER_B1B917469B71BDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D62F50)

inline static constexpr unsigned int TAARenderer_B1B917469B71BDBC_TypeDefinitionIndex = 47438;

class TAARenderer_B1B917469B71BDBC : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* FE244854116C813F; // 0x10
	::Il2CppArray<::System::Single>* F98908C7A3A8E409; // 0x18
	::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* B9566F9C50CDE257; // 0x20
	::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9; // 0x28
	::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* B87A6D145D9F893D; // 0x3E0
	::UnityEngine::Material* B81365029BF3C26C; // 0x3E8
	::System::Single BDF667FC80EBF6B2; // 0x3F0
	::System::Single A896E4C61C6E34A0; // 0x3F4
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E73D0291031779BD; // 0x3F8
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E25B3D9FB4C7B05A; // 0x400
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E0A7F1CA00C0C0FC; // 0x408
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EDD6014D58FC8EB9; // 0x410
	::System::Single FB8B2065B6678346; // 0x418
	::System::Single AFB3B0CAA6E603F4; // 0x41C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F52CFCE546820100; // 0x420
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B088297DD8FC3827; // 0x428
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A8F2287CF9B8E193; // 0x430
	::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle A3A8D26EB48D0032; // 0x438
	::System::Boolean AFF75E3C29859658; // 0x440
	::System::Boolean A3735A24EE00592E; // 0x441
	::System::Boolean FC66A970E422631C; // 0x442
	::System::Boolean E1AF7905A29FD628; // 0x443
	::System::Boolean FF7586407F59570D; // 0x444
	::System::Boolean F7723E968490E1A3; // 0x445
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle ECEFE3AE2310FDFD; // 0x448
	::System::Boolean A3B2D8993F067E53; // 0x450
	::System::Boolean E8919E2B77C25855; // 0x451
	::System::Boolean FDC0BA2A1109782C; // 0x452
	::System::Boolean AE439B1DD5CEE97F; // 0x453
	::System::Int32 A49A55C10B2E1BEE; // 0x454
	::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle F6E1887429CDADFC; // 0x458
	::System::Single A321D932D78E367E; // 0x460
	::System::Single A2B37B508280D43E; // 0x464
	::System::Single B8968013D64B70A2; // 0x468
	::System::Single E63C8F13B5909EF0; // 0x46C
	::System::Single E3539EA320762A86; // 0x470
	::System::Single F739284129481257; // 0x474
	::System::Single F51A98B2A764A7CA; // 0x478
	::System::Int32 BD8B00235C1ED7AC; // 0x47C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A54E260B7D970891; // 0x480
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F592B24B8945C540; // 0x488
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A84C503A95127447; // 0x490
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BE3CFEB9E7B0EC0B; // 0x498
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AC669E5E7DA0AE3A; // 0x4A0
	::System::Single EF46CDF79BA1532D; // 0x4A8
	::System::Single A98F761682442339; // 0x4AC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAARENDERER_B1B917469B71BDBC__CTOR_OFFSET))(this);
	}
};
