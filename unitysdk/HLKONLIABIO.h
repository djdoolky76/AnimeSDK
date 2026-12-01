#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HLKONLIABIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x188D5970)
#define HLKONLIABIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x188D5E40)
#define HLKONLIABIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x188D5B20)
#define HLKONLIABIO__CTOR_OFFSET UNITYSDK_OFFSET(0x188D5D00)

inline static constexpr unsigned int HLKONLIABIO_TypeDefinitionIndex = 95414;

class HLKONLIABIO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* IDNGBENLNPA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::String*>* KEGCJBGMAIK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKONLIABIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKONLIABIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HLKONLIABIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKONLIABIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
