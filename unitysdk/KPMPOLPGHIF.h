#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MoleMole/Photo/PlayableGraphAttributeSource.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/PropertySceneHandle.h"
#include "unitysdk/EIHHLIEBPCL.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define KPMPOLPGHIF_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x7E95B0)
#define KPMPOLPGHIF_EEDHLPBBIME_OFFSET UNITYSDK_OFFSET(0x7E94A0)
#define KPMPOLPGHIF_GEECDLGFCHG_1_OFFSET UNITYSDK_OFFSET(0x7E95F0)
#define KPMPOLPGHIF_GEECDLGFCHG_2_OFFSET UNITYSDK_OFFSET(0x7E9650)
#define KPMPOLPGHIF_GEECDLGFCHG_OFFSET UNITYSDK_OFFSET(0x7E9500)
#define KPMPOLPGHIF_JGCEMNCPFNC_OFFSET UNITYSDK_OFFSET(0x7E9560)

inline static constexpr unsigned int KPMPOLPGHIF_TypeDefinitionIndex = 69961;

struct alignas(4) KPMPOLPGHIF
{
	::System::Single IKGJAOKDCLH; // 0x10
	::MoleMole::Photo::PlayableGraphAttributeSource DMJNHAHHIBA; // 0x14
	::System::Single ENGJCKDIKMH; // 0x18
	::Foundation::Unreal::FName HMOLKKKGJEN; // 0x18
	::UnityEngine::Animations::PropertySceneHandle POKPBGHDMGA; // 0x18

	::System::Void EEDHLPBBIME(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_EEDHLPBBIME_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GEECDLGFCHG(::UnityEngine::Animations::PropertySceneHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::PropertySceneHandle))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_GEECDLGFCHG_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Single JGCEMNCPFNC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_JGCEMNCPFNC_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::EIHHLIEBPCL& JFOCNGJBBPF, ::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Single(*)(::PVOID, ::EIHHLIEBPCL&, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_CHJNLPFIIMA_OFFSET))(this, JFOCNGJBBPF, MBMFEGPFAHA);
	}

	::System::Void GEECDLGFCHG_1(::Foundation::Unreal::FName KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_GEECDLGFCHG_1_OFFSET))(this, KGODOGFKCCK);
	}

	::System::Void GEECDLGFCHG_2(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPMPOLPGHIF_GEECDLGFCHG_2_OFFSET))(this, HNKPIJBBEMN);
	}
};
