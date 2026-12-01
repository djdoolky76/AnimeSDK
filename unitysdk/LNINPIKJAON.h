#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LNINPIKJAON_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AFD6990)
#define LNINPIKJAON_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AFD7270)
#define LNINPIKJAON_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1AFD6C60)
#define LNINPIKJAON_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AFD6BF0)
#define LNINPIKJAON__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7030)

inline static constexpr unsigned int LNINPIKJAON_TypeDefinitionIndex = 68800;

class LNINPIKJAON : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* CDLBPCLMCIB; // 0x18
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNINPIKJAON__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNINPIKJAON_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNINPIKJAON_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNINPIKJAON_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNINPIKJAON_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
