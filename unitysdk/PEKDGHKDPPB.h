#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define PEKDGHKDPPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180287E0)
#define PEKDGHKDPPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18029280)
#define PEKDGHKDPPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18028AA0)
#define PEKDGHKDPPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18029040)

inline static constexpr unsigned int PEKDGHKDPPB_TypeDefinitionIndex = 61055;

class PEKDGHKDPPB : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* LPKOACPBPBN; // 0x30
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* OICHLFCMHDL; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
