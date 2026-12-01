#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DCAMMOLKCLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16F972A0)
#define DCAMMOLKCLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16F97FC0)
#define DCAMMOLKCLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16F97560)
#define DCAMMOLKCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16F97D40)

inline static constexpr unsigned int DCAMMOLKCLE_TypeDefinitionIndex = 71999;

class DCAMMOLKCLE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x20
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x30
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAMMOLKCLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAMMOLKCLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DCAMMOLKCLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAMMOLKCLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
