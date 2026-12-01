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

#define KAIPPFMLCCA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179397D0)
#define KAIPPFMLCCA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1793A450)
#define KAIPPFMLCCA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17939A30)
#define KAIPPFMLCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1793A290)

inline static constexpr unsigned int KAIPPFMLCCA_TypeDefinitionIndex = 47083;

class KAIPPFMLCCA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* EMFFOEJOPMK; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* KHNHHBJMEPB; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIPPFMLCCA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIPPFMLCCA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KAIPPFMLCCA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIPPFMLCCA_BNAEBGCGAEL_OFFSET))(this);
	}
};
