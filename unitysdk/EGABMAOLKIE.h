#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EGABMAOLKIE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A35E90)
#define EGABMAOLKIE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A36500)
#define EGABMAOLKIE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A36090)
#define EGABMAOLKIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19A36380)

inline static constexpr unsigned int EGABMAOLKIE_TypeDefinitionIndex = 69802;

class EGABMAOLKIE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* ILMKLFHECHN; // 0x18
	::PALBHFKANAL_1<::System::String*>* HFFDMPNKJCG; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* EFPCOEKOGNJ; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGABMAOLKIE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGABMAOLKIE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EGABMAOLKIE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGABMAOLKIE_BNAEBGCGAEL_OFFSET))(this);
	}
};
