#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MLBHCDLNAAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F703A0)
#define MLBHCDLNAAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F706E0)
#define MLBHCDLNAAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F70470)
#define MLBHCDLNAAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14F705F0)

inline static constexpr unsigned int MLBHCDLNAAO_TypeDefinitionIndex = 59057;

class MLBHCDLNAAO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* LBHHIFDNJEM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBHCDLNAAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBHCDLNAAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MLBHCDLNAAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBHCDLNAAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
