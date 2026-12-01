#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GDKKKOBGDKE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C626460)
#define GDKKKOBGDKE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C626C00)
#define GDKKKOBGDKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C626720)
#define GDKKKOBGDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6269C0)

inline static constexpr unsigned int GDKKKOBGDKE_TypeDefinitionIndex = 85623;

class GDKKKOBGDKE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* PNAKBBBHCEO; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* EFFFPPKAMHC; // 0x20
	::PALBHFKANAL_1<::System::String*>* BIBANIFHNMJ; // 0x28
	::KLEAOGNADDK* CBJNDANFJDA; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::PALBHFKANAL_1<::System::Int32>* GFOAMKCNONO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKKKOBGDKE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKKKOBGDKE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GDKKKOBGDKE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKKKOBGDKE_BNAEBGCGAEL_OFFSET))(this);
	}
};
