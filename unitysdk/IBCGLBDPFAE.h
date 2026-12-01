#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IBCGLBDPFAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD01C350)
#define IBCGLBDPFAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD01C9D0)
#define IBCGLBDPFAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD01C550)
#define IBCGLBDPFAE__CTOR_OFFSET UNITYSDK_OFFSET(0xD01C850)

inline static constexpr unsigned int IBCGLBDPFAE_TypeDefinitionIndex = 64702;

class IBCGLBDPFAE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCGLBDPFAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCGLBDPFAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBCGLBDPFAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCGLBDPFAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
