#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GLOFPKOKHMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CB3A90)
#define GLOFPKOKHMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CB4310)
#define GLOFPKOKHMJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13CB3D50)
#define GLOFPKOKHMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB4110)

inline static constexpr unsigned int GLOFPKOKHMJ_TypeDefinitionIndex = 52448;

class GLOFPKOKHMJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* OFAJFINIHJJ; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* EDMCLLJHMNB; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* INPMGDLNFPP; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOLPAPLJHMA; // 0x38
	::PALBHFKANAL_1<::System::String*>* GKBFOEMMJPF; // 0x40
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOFPKOKHMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOFPKOKHMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GLOFPKOKHMJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOFPKOKHMJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
