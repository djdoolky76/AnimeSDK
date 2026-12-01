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

#define DLOGOIEIILN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17C1BFF0)
#define DLOGOIEIILN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17C1C900)
#define DLOGOIEIILN_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x17C1C2E0)
#define DLOGOIEIILN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17C1C250)
#define DLOGOIEIILN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1C740)

inline static constexpr unsigned int DLOGOIEIILN_TypeDefinitionIndex = 73103;

class DLOGOIEIILN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::String*>* MGAOPIADIBI; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLOGOIEIILN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLOGOIEIILN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DLOGOIEIILN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLOGOIEIILN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DLOGOIEIILN_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
