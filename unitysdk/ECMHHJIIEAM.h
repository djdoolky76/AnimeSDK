#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ECMHHJIIEAM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19B764D0)
#define ECMHHJIIEAM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19B77420)
#define ECMHHJIIEAM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19B767F0)
#define ECMHHJIIEAM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B77120)

inline static constexpr unsigned int ECMHHJIIEAM_TypeDefinitionIndex = 50235;

class ECMHHJIIEAM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* KDNLFIMFJLD; // 0x28
	::PALBHFKANAL_1<::System::Single>* PGJBMDCOCJP; // 0x30
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::PALBHFKANAL_1<::System::String*>* HFAMEHMPGHN; // 0x48
	::PALBHFKANAL_1<::System::Single>* BNDMPEHBJHI; // 0x50
	::PALBHFKANAL_1<::System::Int32>* FMOODAHCAPM; // 0x58
	::NAKBMNEBOEM* FLNFCMDCBMA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMHHJIIEAM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMHHJIIEAM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ECMHHJIIEAM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMHHJIIEAM_BNAEBGCGAEL_OFFSET))(this);
	}
};
