#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EHKKEJPMJAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A3ABD0)
#define EHKKEJPMJAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A3B3C0)
#define EHKKEJPMJAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A3AE90)
#define EHKKEJPMJAO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3B180)

inline static constexpr unsigned int EHKKEJPMJAO_TypeDefinitionIndex = 59088;

class EHKKEJPMJAO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x18
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x38
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x40
	::KELKHOPINGK_1<::System::Int32>* DCLGDBGANBN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKKEJPMJAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKKEJPMJAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHKKEJPMJAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKKEJPMJAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
