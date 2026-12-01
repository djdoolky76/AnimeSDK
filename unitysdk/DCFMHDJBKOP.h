#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DCFMHDJBKOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18F91850)
#define DCFMHDJBKOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F91FB0)
#define DCFMHDJBKOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18F91AB0)
#define DCFMHDJBKOP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F91DB0)

inline static constexpr unsigned int DCFMHDJBKOP_TypeDefinitionIndex = 71540;

class DCFMHDJBKOP : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* DCLGDBGANBN; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x30
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFMHDJBKOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFMHDJBKOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DCFMHDJBKOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFMHDJBKOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
