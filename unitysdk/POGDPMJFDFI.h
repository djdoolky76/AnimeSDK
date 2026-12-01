#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define POGDPMJFDFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D0DFE00)
#define POGDPMJFDFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D0E0650)
#define POGDPMJFDFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D0E0060)
#define POGDPMJFDFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E0490)

inline static constexpr unsigned int POGDPMJFDFI_TypeDefinitionIndex = 41079;

class POGDPMJFDFI : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::Int32>* OPOFDMMLMAN; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGDPMJFDFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGDPMJFDFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POGDPMJFDFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGDPMJFDFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
