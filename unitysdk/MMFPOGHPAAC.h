#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MMFPOGHPAAC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F806C0)
#define MMFPOGHPAAC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F80A90)
#define MMFPOGHPAAC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F80870)
#define MMFPOGHPAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F80950)

inline static constexpr unsigned int MMFPOGHPAAC_TypeDefinitionIndex = 42062;

class MMFPOGHPAAC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* EOEHGAPMLCP; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFPOGHPAAC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFPOGHPAAC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMFPOGHPAAC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFPOGHPAAC_BNAEBGCGAEL_OFFSET))(this);
	}
};
