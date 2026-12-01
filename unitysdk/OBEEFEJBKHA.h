#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define OBEEFEJBKHA_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0xFC24C20)
#define OBEEFEJBKHA_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0xFC24D80)
#define OBEEFEJBKHA__CTOR_OFFSET UNITYSDK_OFFSET(0xFC24CF0)

inline static constexpr unsigned int OBEEFEJBKHA_TypeDefinitionIndex = 88413;

class OBEEFEJBKHA : public ::LNPHFPJPOHO
{
public:
	::UnityEngine::Vector3 JLPEGGCPNEG; // 0x90
	::System::Int32 PPGPKNAGHAF; // 0x9C
	::System::Single HJOLDLHINHI; // 0xA0
	::System::Single CGDMOCHONEN; // 0xA4
	::System::Boolean KKGPHGEAOEE; // 0xA8
	::System::Byte _padding0[0x3];
	::System::Single DPPILEHDMMC; // 0xAC
	::System::Int32 PNFKPPHGMNJ; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEEFEJBKHA__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEEFEJBKHA_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEEFEJBKHA_DMCMALDCCNL_OFFSET))(this);
	}
};
