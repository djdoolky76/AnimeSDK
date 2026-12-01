#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace MoleMole { class UIWindowController; }
template <typename T> class PALBHFKANAL_1;

#define KNAPIDLHCKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16BA9600)
#define KNAPIDLHCKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1262F270)
#define KNAPIDLHCKN_GBAMENFDJIL_OFFSET UNITYSDK_OFFSET(0x1262F300)
#define KNAPIDLHCKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16BA9740)
#define KNAPIDLHCKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1262F170)

inline static constexpr unsigned int KNAPIDLHCKN_TypeDefinitionIndex = 61821;

class KNAPIDLHCKN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void GBAMENFDJIL(::MoleMole::UIWindowController* KALKEPJLGIN, ::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_GBAMENFDJIL_OFFSET))(this, KALKEPJLGIN, NGNIFOOGJDJ);
	}
};
