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

#define JCNPEHCABLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A17C230)
#define JCNPEHCABLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A17C930)
#define JCNPEHCABLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A17C490)
#define JCNPEHCABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A17C730)

inline static constexpr unsigned int JCNPEHCABLE_TypeDefinitionIndex = 65609;

class JCNPEHCABLE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::KELKHOPINGK_1<::System::Single>* DCLGDBGANBN; // 0x28
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNPEHCABLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNPEHCABLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCNPEHCABLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNPEHCABLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
