#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ForwardRendererData_ShaderFeature.h"

namespace UnityEngine { class Material; }

#define MOLEMOLE_MONORENDERHANDLERFORAVATAR_DDIKDLBGKMB_AOMOFJPKLFK_1_OFFSET UNITYSDK_OFFSET(0x17D4DC80)
#define MOLEMOLE_MONORENDERHANDLERFORAVATAR_DDIKDLBGKMB_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x83B740)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRenderHandlerForAvatar_DDIKDLBGKMB_TypeDefinitionIndex = 94370;

	struct alignas(4) MonoRenderHandlerForAvatar_DDIKDLBGKMB
	{
		::System::UInt32 ECGJLIKEBJH; // 0x10
		::System::Int32 DLHGHHLEJIO; // 0x14
		::System::Boolean HFGEOAPAENG; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::ForwardRendererData_ShaderFeature HGOGEJEAELE; // 0x1C

		::System::Void AOMOFJPKLFK(::UnityEngine::Material* HCAFNNCCBEP, ::System::UInt32& ECGJLIKEBJH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLERFORAVATAR_DDIKDLBGKMB_AOMOFJPKLFK_OFFSET))(this, HCAFNNCCBEP, ECGJLIKEBJH);
		}

		/*
		static ::MoleMole::MonoRenderHandlerForAvatar_DDIKDLBGKMB AOMOFJPKLFK_1(::System::UInt32 ECGJLIKEBJH, ::System::Int32 DLHGHHLEJIO, ::System::Boolean HFGEOAPAENG, ::UnityEngine::Rendering::Universal::ForwardRendererData_ShaderFeature HGOGEJEAELE)
		{
			return ((::MoleMole::MonoRenderHandlerForAvatar_DDIKDLBGKMB(*)(::System::UInt32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::ForwardRendererData_ShaderFeature))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLERFORAVATAR_DDIKDLBGKMB_AOMOFJPKLFK_1_OFFSET))(ECGJLIKEBJH, DLHGHHLEJIO, HFGEOAPAENG, HGOGEJEAELE);
		}
		*/
	};
}
