#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DELCOFNADLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16FA0DE0)
#define DELCOFNADLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16FA12E0)
#define DELCOFNADLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16FA0EB0)
#define DELCOFNADLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA11F0)

inline static constexpr unsigned int DELCOFNADLE_TypeDefinitionIndex = 83281;

class DELCOFNADLE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x18
	::KELKHOPINGK_1<::System::Int32>* HCNBIFBMCGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELCOFNADLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELCOFNADLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DELCOFNADLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELCOFNADLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
