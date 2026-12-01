#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NHEGMFFOMDN;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KLDJEPDHGLA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18145A10)
#define KLDJEPDHGLA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x181461D0)
#define KLDJEPDHGLA_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x18145C80)
#define KLDJEPDHGLA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18145C10)
#define KLDJEPDHGLA__CTOR_OFFSET UNITYSDK_OFFSET(0x18146080)

inline static constexpr unsigned int KLDJEPDHGLA_TypeDefinitionIndex = 77478;

class KLDJEPDHGLA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::NHEGMFFOMDN* MGAOPIADIBI; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDJEPDHGLA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDJEPDHGLA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KLDJEPDHGLA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDJEPDHGLA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KLDJEPDHGLA_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
