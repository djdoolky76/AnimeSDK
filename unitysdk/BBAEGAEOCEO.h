#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BBAEGAEOCEO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14B49D90)
#define BBAEGAEOCEO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14B4A850)
#define BBAEGAEOCEO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14B49FF0)
#define BBAEGAEOCEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4A650)

inline static constexpr unsigned int BBAEGAEOCEO_TypeDefinitionIndex = 79764;

class BBAEGAEOCEO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::String*>* MKEIGHGDGAD; // 0x20
	::PALBHFKANAL_1<::System::String*>* JCODCPHBIDL; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::String*>* NMEPKCBALEE; // 0x38
	::NAKBMNEBOEM* BLMCHPGAIDK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAEGAEOCEO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAEGAEOCEO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBAEGAEOCEO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAEGAEOCEO_BNAEBGCGAEL_OFFSET))(this);
	}
};
