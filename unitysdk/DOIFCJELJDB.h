#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DOIFCJELJDB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12EF6620)
#define DOIFCJELJDB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12EF7080)
#define DOIFCJELJDB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12EF6880)
#define DOIFCJELJDB__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF6EC0)

inline static constexpr unsigned int DOIFCJELJDB_TypeDefinitionIndex = 83087;

class DOIFCJELJDB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* BJCLGBOGMDB; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* NOLGCPFDFKJ; // 0x20
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Single>* HOCAHADIECI; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIFCJELJDB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIFCJELJDB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DOIFCJELJDB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIFCJELJDB_BNAEBGCGAEL_OFFSET))(this);
	}
};
