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

#define CIKDLBBNIDF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1837E590)
#define CIKDLBBNIDF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1837EE50)
#define CIKDLBBNIDF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1837E880)
#define CIKDLBBNIDF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1837E7F0)
#define CIKDLBBNIDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1837EC90)

inline static constexpr unsigned int CIKDLBBNIDF_TypeDefinitionIndex = 76004;

class CIKDLBBNIDF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Single>* MGAOPIADIBI; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKDLBBNIDF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKDLBBNIDF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CIKDLBBNIDF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKDLBBNIDF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CIKDLBBNIDF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
