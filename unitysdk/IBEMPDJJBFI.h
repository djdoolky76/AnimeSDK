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

#define IBEMPDJJBFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD01D6F0)
#define IBEMPDJJBFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD01E5D0)
#define IBEMPDJJBFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD01DAC0)
#define IBEMPDJJBFI_OPMBAONMPFB_OFFSET UNITYSDK_OFFSET(0xD01E260)
#define IBEMPDJJBFI__CTOR_OFFSET UNITYSDK_OFFSET(0xD01E2A0)

inline static constexpr unsigned int IBEMPDJJBFI_TypeDefinitionIndex = 42538;

class IBEMPDJJBFI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* ENEKBHAGCDG; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KELKHOPINGK_1<::System::Int32>* OOMOEHEBAGO; // 0x30
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x38
	::KELKHOPINGK_1<::System::String*>* HENCFCKLEAI; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x48
	::KELKHOPINGK_1<::System::Boolean>* BOLNAJFHNDB; // 0x50
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x58
	::KELKHOPINGK_1<::System::Int32>* IFHAPMFFCMM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEMPDJJBFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEMPDJJBFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBEMPDJJBFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEMPDJJBFI_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void OPMBAONMPFB(::EFMNFHEMMBN& BDNEKGOKKGF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBEMPDJJBFI_OPMBAONMPFB_OFFSET))(this, BDNEKGOKKGF);
	}
};
