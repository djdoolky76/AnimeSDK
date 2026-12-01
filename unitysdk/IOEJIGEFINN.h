#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IOEJIGEFINN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D7CA20)
#define IOEJIGEFINN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D7D460)
#define IOEJIGEFINN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D7CD40)
#define IOEJIGEFINN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D1E0)

inline static constexpr unsigned int IOEJIGEFINN_TypeDefinitionIndex = 89206;

class IOEJIGEFINN : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* IANLPPGNAHL; // 0x0
	// static const ::System::String* DIOJODLHGPH; // 0x0
	::PALBHFKANAL_1<::System::Boolean>* DGNCDKHOBKN; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* LFAILGDOLPB; // 0x20
	::PALBHFKANAL_1<::System::String*>* JANAEIJCPCJ; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* FBOFGCHMPAK; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x48
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEJIGEFINN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEJIGEFINN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IOEJIGEFINN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEJIGEFINN_BNAEBGCGAEL_OFFSET))(this);
	}
};
