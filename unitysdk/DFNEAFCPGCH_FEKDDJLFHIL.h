#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAGCBOMMPKL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DFNEAFCPGCH;
namespace NapStreaming { class NapStreamingManager_StreamingPosProvider; }

#define DFNEAFCPGCH_FEKDDJLFHIL_HFKIHEJGKFP_OFFSET UNITYSDK_OFFSET(0x142FF1C0)
#define DFNEAFCPGCH_FEKDDJLFHIL_MPOGJKLDAGC_OFFSET UNITYSDK_OFFSET(0x142FEF80)
#define DFNEAFCPGCH_FEKDDJLFHIL_NMLJFHNIPMG_OFFSET UNITYSDK_OFFSET(0x142FF1A0)
#define DFNEAFCPGCH_FEKDDJLFHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x142FEF70)

inline static constexpr unsigned int DFNEAFCPGCH_FEKDDJLFHIL_TypeDefinitionIndex = 76758;

class DFNEAFCPGCH_FEKDDJLFHIL : public ::System::Object
{
public:
	::DFNEAFCPGCH* FNBOEMNMCMG; // 0x10
	::NapStreaming::NapStreamingManager_StreamingPosProvider* GDOGEABLGGD; // 0x18
	::NAGCBOMMPKL DKGIAAKCDAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_FEKDDJLFHIL__CTOR_OFFSET))(this);
	}

	::System::Void MPOGJKLDAGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_FEKDDJLFHIL_MPOGJKLDAGC_OFFSET))(this);
	}

	::UnityEngine::Vector3 NMLJFHNIPMG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_FEKDDJLFHIL_NMLJFHNIPMG_OFFSET))(this);
	}

	::System::Void HFKIHEJGKFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_FEKDDJLFHIL_HFKIHEJGKFP_OFFSET))(this);
	}
};
