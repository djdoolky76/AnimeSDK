#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KICNLMAKMEL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B94660)
#define KICNLMAKMEL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B94E70)
#define KICNLMAKMEL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16B94930)
#define KICNLMAKMEL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B948C0)
#define KICNLMAKMEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B94CB0)

inline static constexpr unsigned int KICNLMAKMEL_TypeDefinitionIndex = 92135;

class KICNLMAKMEL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NOAPAIPPCEL; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* OMIECOAKNGK; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICNLMAKMEL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICNLMAKMEL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KICNLMAKMEL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KICNLMAKMEL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICNLMAKMEL_BNAEBGCGAEL_OFFSET))(this);
	}
};
