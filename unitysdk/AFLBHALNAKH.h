#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AFLBHALNAKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C39F80)
#define AFLBHALNAKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C3AA40)
#define AFLBHALNAKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C3A2A0)
#define AFLBHALNAKH__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3A7F0)

inline static constexpr unsigned int AFLBHALNAKH_TypeDefinitionIndex = 51606;

class AFLBHALNAKH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* BIKGPDJKCNK; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EBJIHFEBELL; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* IOEKCILEDCJ; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOILKGDLMOH; // 0x40
	::PALBHFKANAL_1<::System::Single>* PIAHBOOIKPM; // 0x48
	::PALBHFKANAL_1<::System::Single>* NGNNKMFENIK; // 0x50
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x58
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* PJDMGIPCBOB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBHALNAKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBHALNAKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFLBHALNAKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBHALNAKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
