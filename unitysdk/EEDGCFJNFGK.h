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

#define EEDGCFJNFGK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154BA3A0)
#define EEDGCFJNFGK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154BABF0)
#define EEDGCFJNFGK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154BA600)
#define EEDGCFJNFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x154BAA30)

inline static constexpr unsigned int EEDGCFJNFGK_TypeDefinitionIndex = 89967;

class EEDGCFJNFGK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* OPOFDMMLMAN; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGCFJNFGK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGCFJNFGK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EEDGCFJNFGK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGCFJNFGK_BNAEBGCGAEL_OFFSET))(this);
	}
};
