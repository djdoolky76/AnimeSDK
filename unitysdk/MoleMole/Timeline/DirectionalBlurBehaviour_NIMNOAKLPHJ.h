#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int DirectionalBlurBehaviour_NIMNOAKLPHJ_TypeDefinitionIndex = 57757;

	struct alignas(4) DirectionalBlurBehaviour_NIMNOAKLPHJ
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::DownSampleLevel OAAHJDAMOEB; // 0x14
		::System::Boolean JHCFMDNIABP; // 0x18
		::System::Boolean PDDKNCFGEBI; // 0x19
		::System::Byte _padding1[0x2];
		::UnityEngine::Rendering::Universal::SampleDistanceMode KCGGPMADJBG; // 0x1C
		::System::Boolean EJHKPOLBDEA; // 0x20
		::System::Boolean APHMCJKPJKH; // 0x21
		::System::Byte _padding2[0x2];
		::System::Int32 LFIOJMBNOPM; // 0x24
		::System::Boolean IJLLBPAFAEL; // 0x28
		::System::Boolean MBIDBBJJBOM; // 0x29
		::System::Byte _padding3[0x2];
		::System::Single GCLGPANBPLF; // 0x2C
		::System::Boolean HBOFOGEIDGE; // 0x30
		::System::Boolean CAEOCEBBDBA; // 0x31
		::System::Byte _padding4[0x2];
		::UnityEngine::Vector2 NNHAAHELAIG; // 0x34
		::System::Boolean PCIBDEMIFOF; // 0x3C
		::System::Boolean PECKAHMNHPG; // 0x3D
	};
}
