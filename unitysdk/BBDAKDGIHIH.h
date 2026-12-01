#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BBDAKDGIHIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1995BE20)
#define BBDAKDGIHIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1995C3B0)
#define BBDAKDGIHIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1995BFD0)
#define BBDAKDGIHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1995C270)

inline static constexpr unsigned int BBDAKDGIHIH_TypeDefinitionIndex = 53123;

class BBDAKDGIHIH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* JPMIJKJOKIK; // 0x28
	::PALBHFKANAL_1<::System::String*>* LJJNOAONFHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDAKDGIHIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDAKDGIHIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBDAKDGIHIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDAKDGIHIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
