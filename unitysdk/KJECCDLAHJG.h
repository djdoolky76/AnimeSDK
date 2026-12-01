#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJECCDLAHJG_FFLBPMHBMEA;
class MCPBFNPENIE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJECCDLAHJG_BHPMKFMCHLP_OFFSET UNITYSDK_OFFSET(0x158599F0)
#define KJECCDLAHJG_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x15859730)
#define KJECCDLAHJG_PMMHINIJLDM_OFFSET UNITYSDK_OFFSET(0x15859420)
#define KJECCDLAHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x158592B0)

inline static constexpr unsigned int KJECCDLAHJG_TypeDefinitionIndex = 84650;

class KJECCDLAHJG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BBDPKEEFMNP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HNLAKPNEFHF; // 0x18
	::System::UInt32 FKMLDKFLLHA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJECCDLAHJG__CTOR_OFFSET))(this);
	}

	::MCPBFNPENIE* PMMHINIJLDM()
	{
		return ((::MCPBFNPENIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJECCDLAHJG_PMMHINIJLDM_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::KJECCDLAHJG_FFLBPMHBMEA* EGCKBJEDPEB)
	{
		return ((::System::Void(*)(::PVOID, ::KJECCDLAHJG_FFLBPMHBMEA*))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FHCPOAENJDB_OFFSET))(this, EGCKBJEDPEB);
	}

	::KJECCDLAHJG_FFLBPMHBMEA* BHPMKFMCHLP()
	{
		return ((::KJECCDLAHJG_FFLBPMHBMEA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJECCDLAHJG_BHPMKFMCHLP_OFFSET))(this);
	}
};
