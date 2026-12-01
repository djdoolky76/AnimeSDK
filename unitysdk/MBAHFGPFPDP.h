#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class HPJKMAGHPPF;
class KLEAOGNADDK;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define MBAHFGPFPDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15F41340)
#define MBAHFGPFPDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15F41E00)
#define MBAHFGPFPDP_IIIAJCMLDIE_OFFSET UNITYSDK_OFFSET(0x15F41AE0)
#define MBAHFGPFPDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15F415A0)
#define MBAHFGPFPDP__CTOR_OFFSET UNITYSDK_OFFSET(0x15F41C40)

inline static constexpr unsigned int MBAHFGPFPDP_TypeDefinitionIndex = 49284;

class MBAHFGPFPDP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBAHFGPFPDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBAHFGPFPDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MBAHFGPFPDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void IIIAJCMLDIE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HPJKMAGHPPF* PDDCNMKGMCP, ::System::String* ANHAMKIKMDG, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::HPJKMAGHPPF*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MBAHFGPFPDP_IIIAJCMLDIE_OFFSET))(GKLLGGAELNG, PDDCNMKGMCP, ANHAMKIKMDG, GDNBCIDDGGF);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBAHFGPFPDP_BNAEBGCGAEL_OFFSET))(this);
	}
};
