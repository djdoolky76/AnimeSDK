#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JOLIOGEJDGE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1792E550)
#define JOLIOGEJDGE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1792EC90)
#define JOLIOGEJDGE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1792E820)
#define JOLIOGEJDGE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1792E7B0)
#define JOLIOGEJDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1792EAD0)

inline static constexpr unsigned int JOLIOGEJDGE_TypeDefinitionIndex = 47679;

class JOLIOGEJDGE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* HBLFNGKNNNJ; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x30
	::PALBHFKANAL_1<::System::Single>* EIFLPFNMJIJ; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLIOGEJDGE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLIOGEJDGE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOLIOGEJDGE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLIOGEJDGE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOLIOGEJDGE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
