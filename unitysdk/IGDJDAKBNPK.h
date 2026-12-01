#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define IGDJDAKBNPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15601B60)
#define IGDJDAKBNPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15602320)
#define IGDJDAKBNPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15601D10)
#define IGDJDAKBNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15602190)

inline static constexpr unsigned int IGDJDAKBNPK_TypeDefinitionIndex = 73879;

class IGDJDAKBNPK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28
	::KLEAOGNADDK* PEJFADHCDOK; // 0x30
	::PALBHFKANAL_1<::System::String*>* MOCFBLNGKJB; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AEJEIJBIEAB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_BNAEBGCGAEL_OFFSET))(this);
	}
};
