#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShaderPropertyType.h"

class NapGradient;
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoGhostEffect_EMBNLCLCGFE_TypeDefinitionIndex = 80492;

	struct alignas(8) MonoGhostEffect_EMBNLCLCGFE
	{
		::System::String* JECPPPABKOC; // 0x10
		::System::Int32 LBDPCBPHJPL; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* ECALMELHLMI; // 0x20
		::NapGradient* PAOOOHCDGHN; // 0x28
		::System::Single OIGEMGHPKAI; // 0x30
		::System::Single EPCFELLGCBO; // 0x34
		::UnityEngine::Rendering::ShaderPropertyType JJCBBGJLPAP; // 0x38
		::System::Byte _padding1[0x4];
		::Il2CppArray<::UnityEngine::AnimationCurve*>* JPJMGLDKPDM; // 0x40
	};
}
