#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurDirection.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurQuality.h"

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MotionBlurBehaviour_OLDNMKHPDCE_TypeDefinitionIndex = 51249;

	struct alignas(4) MotionBlurBehaviour_OLDNMKHPDCE
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::NAPRenderPipeline0::MotionBlurMode NKEKHKDPNKD; // 0x14
		::System::Boolean OJKHDIDKEBP; // 0x18
		::System::Boolean NOOJEIHAELH; // 0x19
		::System::Byte _padding1[0x2];
		::System::Single JMAPMNEBDEO; // 0x1C
		::System::Boolean LCNLPJEJPDE; // 0x20
		::System::Boolean OBOKFGHDAFF; // 0x21
		::System::Byte _padding2[0x2];
		::System::Single BCEBEJPAMFH; // 0x24
		::System::Boolean IFDPEOBMFJG; // 0x28
		::System::Boolean MAKNEBPDJKG; // 0x29
		::System::Byte _padding3[0x2];
		::UnityEngine::NAPRenderPipeline0::MotionBlurQuality NDCDGJLMEIH; // 0x2C
		::System::Boolean KCOLNAGENEH; // 0x30
		::System::Boolean AAPOCODFKIA; // 0x31
		::System::Byte _padding4[0x2];
		::UnityEngine::NAPRenderPipeline0::MotionBlurDirection NNHAAHELAIG; // 0x34
		::System::Boolean PCIBDEMIFOF; // 0x38
		::System::Boolean PECKAHMNHPG; // 0x39
		::System::Byte _padding5[0x2];
		::System::Single NDEIOKDPDCE; // 0x3C
		::System::Boolean DLBGOKONAAG; // 0x40
		::System::Boolean IOJAMGEFNIA; // 0x41
	};
}
