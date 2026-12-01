#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENGIHJAPLFE;

#define PBAJAFPPBLN_BDGEDFDPOCH_DDHJHNHPFPP_OFFSET UNITYSDK_OFFSET(0x116E1090)
#define PBAJAFPPBLN_BDGEDFDPOCH_KIIBJLPGKFH_OFFSET UNITYSDK_OFFSET(0x116E1070)
#define PBAJAFPPBLN_BDGEDFDPOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x116E1060)

inline static constexpr unsigned int PBAJAFPPBLN_BDGEDFDPOCH_TypeDefinitionIndex = 81022;

class PBAJAFPPBLN_BDGEDFDPOCH : public ::System::Object
{
public:
	::System::Int32 LPDKPGPADIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_BDGEDFDPOCH__CTOR_OFFSET))(this);
	}

	::System::Boolean KIIBJLPGKFH(::ENGIHJAPLFE* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_BDGEDFDPOCH_KIIBJLPGKFH_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean DDHJHNHPFPP(::ENGIHJAPLFE* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_BDGEDFDPOCH_DDHJHNHPFPP_OFFSET))(this, FMFNCMCILOL);
	}
};
