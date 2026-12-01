#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KBCEJKAIAED_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C3FEA20)
#define KBCEJKAIAED_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C3FF090)
#define KBCEJKAIAED_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C3FEBD0)
#define KBCEJKAIAED__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FEF50)

inline static constexpr unsigned int KBCEJKAIAED_TypeDefinitionIndex = 87477;

class KBCEJKAIAED : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCEJKAIAED__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCEJKAIAED_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KBCEJKAIAED_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCEJKAIAED_BNAEBGCGAEL_OFFSET))(this);
	}
};
