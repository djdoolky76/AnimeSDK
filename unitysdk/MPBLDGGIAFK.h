#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

#define MPBLDGGIAFK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15691660)
#define MPBLDGGIAFK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x156916F0)
#define MPBLDGGIAFK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15691780)
#define MPBLDGGIAFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x156915E0)
#define MPBLDGGIAFK__CTOR_OFFSET UNITYSDK_OFFSET(0x15691650)

inline static constexpr unsigned int MPBLDGGIAFK_TypeDefinitionIndex = 56109;

class MPBLDGGIAFK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12; // 0x0
	::UnityEngine::AnimatorStateInfo BOEOKDAFECG; // 0x20
	::UnityEngine::AnimatorStateInfo FIKHMNNPJOG; // 0x48
	::System::Int32 BHANFLAPKDC; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPBLDGGIAFK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLDGGIAFK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLDGGIAFK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLDGGIAFK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::UnityEngine::AnimatorStateInfo BAFGDEBHFPB, ::UnityEngine::AnimatorStateInfo LNNJAJHGDIP, ::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MPBLDGGIAFK_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, BAFGDEBHFPB, LNNJAJHGDIP, JBBBJHEDGJC);
	}
};
