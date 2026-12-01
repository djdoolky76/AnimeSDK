#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OHFBBDFENNJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x158FC3A0)
#define OHFBBDFENNJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x158FCBB0)
#define OHFBBDFENNJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x158FC470)
#define OHFBBDFENNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158FCAC0)

inline static constexpr unsigned int OHFBBDFENNJ_TypeDefinitionIndex = 83117;

class OHFBBDFENNJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x18
	::PALBHFKANAL_1<::System::String*>* JPAOMIDEGCN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBBDFENNJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBBDFENNJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OHFBBDFENNJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBBDFENNJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
