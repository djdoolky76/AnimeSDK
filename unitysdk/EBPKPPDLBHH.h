#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EBPKPPDLBHH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CCB300)
#define EBPKPPDLBHH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CCB7C0)
#define EBPKPPDLBHH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17CCB4B0)
#define EBPKPPDLBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17CCB660)

inline static constexpr unsigned int EBPKPPDLBHH_TypeDefinitionIndex = 65374;

class EBPKPPDLBHH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* IOEKCILEDCJ; // 0x18
	::KELKHOPINGK_1<::System::Single>* CHENBDOHHCA; // 0x20
	::KELKHOPINGK_1<::System::Single>* FELGEOMCIAC; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EBJIHFEBELL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPKPPDLBHH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPKPPDLBHH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBPKPPDLBHH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPKPPDLBHH_BNAEBGCGAEL_OFFSET))(this);
	}
};
