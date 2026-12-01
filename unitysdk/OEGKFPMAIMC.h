#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OEGKFPMAIMC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A7D840)
#define OEGKFPMAIMC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A7E370)
#define OEGKFPMAIMC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A7DB60)
#define OEGKFPMAIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7E120)

inline static constexpr unsigned int OEGKFPMAIMC_TypeDefinitionIndex = 51428;

class OEGKFPMAIMC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BEOHJOCJLOO; // 0x30
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x38
	::PALBHFKANAL_1<::System::Int32>* GGOBEENLJAN; // 0x40
	::PALBHFKANAL_1<::System::Int32>* LMLOFIIAMFA; // 0x48
	::PALBHFKANAL_1<::System::Int32>* MBDOJANPHAC; // 0x50
	::PALBHFKANAL_1<::System::String*>* FDMLMBNECIJ; // 0x58
	::PALBHFKANAL_1<::System::Boolean>* ILHABEDIMFJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKFPMAIMC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKFPMAIMC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OEGKFPMAIMC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKFPMAIMC_BNAEBGCGAEL_OFFSET))(this);
	}
};
