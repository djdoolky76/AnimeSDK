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

#define FIKKEDAODNB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184E63C0)
#define FIKKEDAODNB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184E6BB0)
#define FIKKEDAODNB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184E6680)
#define FIKKEDAODNB__CTOR_OFFSET UNITYSDK_OFFSET(0x184E6970)

inline static constexpr unsigned int FIKKEDAODNB_TypeDefinitionIndex = 91333;

class FIKKEDAODNB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x18
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::KELKHOPINGK_1<::System::Single>* DCLGDBGANBN; // 0x38
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x40
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKEDAODNB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKEDAODNB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FIKKEDAODNB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKEDAODNB_BNAEBGCGAEL_OFFSET))(this);
	}
};
