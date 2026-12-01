#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FDLPEFBJIHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19864250)
#define FDLPEFBJIHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19864D40)
#define FDLPEFBJIHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x198645D0)
#define FDLPEFBJIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x19864AB0)

inline static constexpr unsigned int FDLPEFBJIHO_TypeDefinitionIndex = 88102;

class FDLPEFBJIHO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EGOOCFIBKAD; // 0x28
	::PALBHFKANAL_1<::System::Single>* JEEBGKCPDNL; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HPOIEJCLGCH; // 0x38
	::PALBHFKANAL_1<::System::String*>* OKLMEDEGBFF; // 0x40
	::PALBHFKANAL_1<::System::String*>* BKFPELLJMMN; // 0x48
	::PALBHFKANAL_1<::System::Int32>* MICJBKCKFJL; // 0x50
	::PALBHFKANAL_1<::System::String*>* LEFEGDPNBMP; // 0x58
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NBKKENAMHDC; // 0x60
	::PALBHFKANAL_1<::System::Single>* GLOPOHDNBKG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLPEFBJIHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLPEFBJIHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDLPEFBJIHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLPEFBJIHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
