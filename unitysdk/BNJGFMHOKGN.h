#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivitBGAnimationSequence; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }

#define BNJGFMHOKGN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17FF4720)
#define BNJGFMHOKGN_KBADDBHNLKD_OFFSET UNITYSDK_OFFSET(0x17FF40F0)
#define BNJGFMHOKGN_KPDJALAENIP_OFFSET UNITYSDK_OFFSET(0x17FF4A00)
#define BNJGFMHOKGN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17FF4770)
#define BNJGFMHOKGN_MMCOEMFBEHO_OFFSET UNITYSDK_OFFSET(0x17FF44C0)
#define BNJGFMHOKGN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17FF3F10)
#define BNJGFMHOKGN_OMGGHPDNOBI_OFFSET UNITYSDK_OFFSET(0x17FF3EA0)
#define BNJGFMHOKGN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17FF4090)
#define BNJGFMHOKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF3E30)

inline static constexpr unsigned int BNJGFMHOKGN_TypeDefinitionIndex = 53333;

class BNJGFMHOKGN : public ::System::Object
{
public:
	::MoleMole::ActivitBGAnimationSequence* ILHKLCAGOOG; // 0x10
	::System::Action_1<::System::Int32>* EHHPBMANCHD; // 0x18
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x20
	::Foundation::Coroutine::CoroutineHandle DPEEEJHBGJI; // 0x28
	::System::Int32 OLKDJEPPEEG; // 0x2C
	::Foundation::Coroutine::CoroutineHandle CNLOOIBCKNJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN__CTOR_OFFSET))(this);
	}

	::System::Void OMGGHPDNOBI(::MoleMole::ActivitBGAnimationSequence* ILHKLCAGOOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivitBGAnimationSequence*))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_OMGGHPDNOBI_OFFSET))(this, ILHKLCAGOOG);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void MMCOEMFBEHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_MMCOEMFBEHO_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBADDBHNLKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_KBADDBHNLKD_OFFSET))(this);
	}

	::System::Void KPDJALAENIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_KPDJALAENIP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJGFMHOKGN_MJPNJNDNLIE_OFFSET))(this);
	}
};
