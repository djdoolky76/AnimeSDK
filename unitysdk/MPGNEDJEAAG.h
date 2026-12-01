#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MPGNEDJEAAG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14E0BE10)
#define MPGNEDJEAAG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E0C6F0)
#define MPGNEDJEAAG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14E0BF50)
#define MPGNEDJEAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E0C5D0)

inline static constexpr unsigned int MPGNEDJEAAG_TypeDefinitionIndex = 46023;

class MPGNEDJEAAG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* CIELGDFFMHL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGNEDJEAAG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGNEDJEAAG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MPGNEDJEAAG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGNEDJEAAG_BNAEBGCGAEL_OFFSET))(this);
	}
};
