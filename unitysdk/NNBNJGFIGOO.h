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

#define NNBNJGFIGOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xE5509B0)
#define NNBNJGFIGOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xE551210)
#define NNBNJGFIGOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xE550C70)
#define NNBNJGFIGOO__CTOR_OFFSET UNITYSDK_OFFSET(0xE550FD0)

inline static constexpr unsigned int NNBNJGFIGOO_TypeDefinitionIndex = 53490;

class NNBNJGFIGOO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x38
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x40
	::KELKHOPINGK_1<::System::Boolean>* DCLGDBGANBN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNJGFIGOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNJGFIGOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NNBNJGFIGOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNJGFIGOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
