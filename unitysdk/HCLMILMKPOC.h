#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define HCLMILMKPOC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1302C130)
#define HCLMILMKPOC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1302CF60)
#define HCLMILMKPOC_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1302C570)
#define HCLMILMKPOC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1302C500)
#define HCLMILMKPOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1302CCB0)

inline static constexpr unsigned int HCLMILMKPOC_TypeDefinitionIndex = 85890;

class HCLMILMKPOC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* JPHKCIAHNLB; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* EANKCGHMGOJ; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* IANKLODEDMK; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Boolean>*>* NNCIGJBLKHH; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::PALBHFKANAL_1<::System::Int32>* MDEOPABLIHJ; // 0x48
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* MPMHOIDHOJA; // 0x58
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMILMKPOC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMILMKPOC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCLMILMKPOC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMILMKPOC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCLMILMKPOC_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
