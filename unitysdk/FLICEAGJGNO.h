#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FLICEAGJGNO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167511F0)
#define FLICEAGJGNO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16751960)
#define FLICEAGJGNO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x167514C0)
#define FLICEAGJGNO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16751450)
#define FLICEAGJGNO__CTOR_OFFSET UNITYSDK_OFFSET(0x167517A0)

inline static constexpr unsigned int FLICEAGJGNO_TypeDefinitionIndex = 74346;

class FLICEAGJGNO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* DCLGDBGANBN; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLICEAGJGNO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLICEAGJGNO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLICEAGJGNO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLICEAGJGNO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLICEAGJGNO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
