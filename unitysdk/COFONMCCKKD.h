#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define COFONMCCKKD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12998BE0)
#define COFONMCCKKD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x129995E0)
#define COFONMCCKKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12998F00)
#define COFONMCCKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x12999320)

inline static constexpr unsigned int COFONMCCKKD_TypeDefinitionIndex = 80001;

class COFONMCCKKD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EBKIBBBIEKE; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::NAKBMNEBOEM* IFHGOACNNDO; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* HFHCPJMHMOH; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* HFFHGCJBHPG; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* EJGCHDGECLK; // 0x48
	::NAKBMNEBOEM* DIOAOIIOFJC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFONMCCKKD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFONMCCKKD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + COFONMCCKKD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFONMCCKKD_BNAEBGCGAEL_OFFSET))(this);
	}
};
