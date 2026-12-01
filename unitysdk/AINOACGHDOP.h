#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AINOACGHDOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179B8BE0)
#define AINOACGHDOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179B95C0)
#define AINOACGHDOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179B8EA0)
#define AINOACGHDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x179B93C0)

inline static constexpr unsigned int AINOACGHDOP_TypeDefinitionIndex = 83996;

class AINOACGHDOP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* GKBFOEMMJPF; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::String*>* OFAJFINIHJJ; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* INPMGDLNFPP; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOLPAPLJHMA; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* EDMCLLJHMNB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINOACGHDOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINOACGHDOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AINOACGHDOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINOACGHDOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
