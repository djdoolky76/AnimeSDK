#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PBPDMPFGJDL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13105CC0)
#define PBPDMPFGJDL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13106570)
#define PBPDMPFGJDL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13105E70)
#define PBPDMPFGJDL__CTOR_OFFSET UNITYSDK_OFFSET(0x13106410)

inline static constexpr unsigned int PBPDMPFGJDL_TypeDefinitionIndex = 70530;

class PBPDMPFGJDL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HNDGPPONMNM; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::PALBHFKANAL_1<::System::Double>* OPOFDMMLMAN; // 0x38
	::PALBHFKANAL_1<::System::String*>* BLNNDGIBDOP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPDMPFGJDL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPDMPFGJDL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PBPDMPFGJDL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPDMPFGJDL_BNAEBGCGAEL_OFFSET))(this);
	}
};
