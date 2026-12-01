#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PLABMHKGDAP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C9F480)
#define PLABMHKGDAP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C9FD30)
#define PLABMHKGDAP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14C9F770)
#define PLABMHKGDAP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C9F6E0)
#define PLABMHKGDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9FB70)

inline static constexpr unsigned int PLABMHKGDAP_TypeDefinitionIndex = 45177;

class PLABMHKGDAP : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* MGAOPIADIBI; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABMHKGDAP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABMHKGDAP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLABMHKGDAP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABMHKGDAP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLABMHKGDAP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
