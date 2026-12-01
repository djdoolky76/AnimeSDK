#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GAOIEDGBAHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16061D60)
#define GAOIEDGBAHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x160629E0)
#define GAOIEDGBAHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16062080)
#define GAOIEDGBAHM__CTOR_OFFSET UNITYSDK_OFFSET(0x16062720)

inline static constexpr unsigned int GAOIEDGBAHM_TypeDefinitionIndex = 85949;

class GAOIEDGBAHM : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::PALBHFKANAL_1<::System::Int32>* JHGIBLBPCCG; // 0x40
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x48
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOIEDGBAHM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOIEDGBAHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GAOIEDGBAHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOIEDGBAHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
