#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CBLMHFEDBMB;
class KCOCBKKEBBC;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define MMACMBKOBMI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144E01B0)
#define MMACMBKOBMI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144E13D0)
#define MMACMBKOBMI_DCOEDOJHBHE_OFFSET UNITYSDK_OFFSET(0x144E0940)
#define MMACMBKOBMI_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x144E0420)
#define MMACMBKOBMI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144E03B0)
#define MMACMBKOBMI_NOIODPBKHHJ_OFFSET UNITYSDK_OFFSET(0x144E0EA0)
#define MMACMBKOBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x144E07C0)

inline static constexpr unsigned int MMACMBKOBMI_TypeDefinitionIndex = 91816;

class MMACMBKOBMI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* LIBEMDMKIHO; // 0x18
	::PALBHFKANAL_1<::System::String*>* CKNHPAACFHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMACMBKOBMI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMACMBKOBMI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMACMBKOBMI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void DCOEDOJHBHE(::System::String* DLDIJMHBMAB, ::KCOCBKKEBBC* EONMIAMEJOH, ::MoleMole::EntityHandle IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::KCOCBKKEBBC*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MMACMBKOBMI_DCOEDOJHBHE_OFFSET))(this, DLDIJMHBMAB, EONMIAMEJOH, IMHMMFEPGAI);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMACMBKOBMI_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMACMBKOBMI_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void NOIODPBKHHJ(::System::String* DLDIJMHBMAB, ::KCOCBKKEBBC* EONMIAMEJOH, ::MoleMole::EntityHandle IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::KCOCBKKEBBC*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MMACMBKOBMI_NOIODPBKHHJ_OFFSET))(this, DLDIJMHBMAB, EONMIAMEJOH, IMHMMFEPGAI);
	}
};
