#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IGFFHLBAFLN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD051850)
#define IGFFHLBAFLN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD051DB0)
#define IGFFHLBAFLN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD051A00)
#define IGFFHLBAFLN__CTOR_OFFSET UNITYSDK_OFFSET(0xD051C70)

inline static constexpr unsigned int IGFFHLBAFLN_TypeDefinitionIndex = 88900;

class IGFFHLBAFLN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFFHLBAFLN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFFHLBAFLN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGFFHLBAFLN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFFHLBAFLN_BNAEBGCGAEL_OFFSET))(this);
	}
};
