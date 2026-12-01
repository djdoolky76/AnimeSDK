#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KCAJFGJLJOB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14ABFC20)
#define KCAJFGJLJOB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AC01D0)
#define KCAJFGJLJOB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14ABFE20)
#define KCAJFGJLJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC0050)

inline static constexpr unsigned int KCAJFGJLJOB_TypeDefinitionIndex = 74617;

class KCAJFGJLJOB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* BCCFKACMJIH; // 0x28
	::PALBHFKANAL_1<::System::String*>* DALDNPEIION; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAJFGJLJOB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAJFGJLJOB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCAJFGJLJOB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAJFGJLJOB_BNAEBGCGAEL_OFFSET))(this);
	}
};
