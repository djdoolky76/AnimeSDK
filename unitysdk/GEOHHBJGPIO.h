#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GEOHHBJGPIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13B88AB0)
#define GEOHHBJGPIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13B89150)
#define GEOHHBJGPIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13B88CB0)
#define GEOHHBJGPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B88FD0)

inline static constexpr unsigned int GEOHHBJGPIO_TypeDefinitionIndex = 48586;

class GEOHHBJGPIO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* PNAKBBBHCEO; // 0x18
	::PALBHFKANAL_1<::System::String*>* BIBANIFHNMJ; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* INNODPHPPMN; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHHBJGPIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHHBJGPIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEOHHBJGPIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHHBJGPIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
