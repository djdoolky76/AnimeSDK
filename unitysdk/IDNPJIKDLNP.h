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

#define IDNPJIKDLNP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14824510)
#define IDNPJIKDLNP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14824CD0)
#define IDNPJIKDLNP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14824780)
#define IDNPJIKDLNP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14824710)
#define IDNPJIKDLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x14824B50)

inline static constexpr unsigned int IDNPJIKDLNP_TypeDefinitionIndex = 41585;

class IDNPJIKDLNP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::KELKHOPINGK_1<::System::String*>* MGAOPIADIBI; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPJIKDLNP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPJIKDLNP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDNPJIKDLNP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDNPJIKDLNP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPJIKDLNP_BNAEBGCGAEL_OFFSET))(this);
	}
};
