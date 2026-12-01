#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BGABPONEGNP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14206DB0)
#define BGABPONEGNP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14207490)
#define BGABPONEGNP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14206F60)
#define BGABPONEGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x14207350)

inline static constexpr unsigned int BGABPONEGNP_TypeDefinitionIndex = 72298;

class BGABPONEGNP : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* CJLNNGKCCKO; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGABPONEGNP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGABPONEGNP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGABPONEGNP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGABPONEGNP_BNAEBGCGAEL_OFFSET))(this);
	}
};
