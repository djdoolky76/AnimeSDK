#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GNCADPLIKMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1789A5D0)
#define GNCADPLIKMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1789ADB0)
#define GNCADPLIKMJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1789A8A0)
#define GNCADPLIKMJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1789A830)
#define GNCADPLIKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1789ABF0)

inline static constexpr unsigned int GNCADPLIKMJ_TypeDefinitionIndex = 71092;

class GNCADPLIKMJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Int32>* IICHFPPPBOC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ELMJHFPGDIG; // 0x30
	::PALBHFKANAL_1<::System::Int32>* DBMAEHMGGDN; // 0x38
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCADPLIKMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCADPLIKMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNCADPLIKMJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCADPLIKMJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNCADPLIKMJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
