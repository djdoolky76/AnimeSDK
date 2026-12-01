#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define BNKKAMAADIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x181B0230)
#define BNKKAMAADIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x181B0DF0)
#define BNKKAMAADIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x181B03E0)
#define BNKKAMAADIF__CTOR_OFFSET UNITYSDK_OFFSET(0x181B0C90)

inline static constexpr unsigned int BNKKAMAADIF_TypeDefinitionIndex = 59959;

class BNKKAMAADIF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::PALBHFKANAL_1<::System::Int32>* OIFKFCNJICK; // 0x30
	::PALBHFKANAL_1<::System::String*>* NNLFCDDGIFI; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* EIKDJHPOHLN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKKAMAADIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKKAMAADIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNKKAMAADIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKKAMAADIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
