#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACNNDJANFEH.h"
#include "unitysdk/EJDMABABGCD.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFMKHBCAIKJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1802D9B0)
#define PFMKHBCAIKJ_DNFCOLHPNNP_OFFSET UNITYSDK_OFFSET(0x1802DE00)
#define PFMKHBCAIKJ_HIFBIGKLBEI_OFFSET UNITYSDK_OFFSET(0x1802DA50)
#define PFMKHBCAIKJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1802D8E0)
#define PFMKHBCAIKJ_KCJADGPIKLL_OFFSET UNITYSDK_OFFSET(0x1802DC60)
#define PFMKHBCAIKJ_NELGKBNOIJK_OFFSET UNITYSDK_OFFSET(0x1802DEC0)
#define PFMKHBCAIKJ_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1802D840)
#define PFMKHBCAIKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1802E1C0)

inline static constexpr unsigned int PFMKHBCAIKJ_TypeDefinitionIndex = 69275;

class PFMKHBCAIKJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::ACNNDJANFEH>* IBOCDOFDDAG; // 0x10
	::EJDMABABGCD NPIGGDMCOHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ__CTOR_OFFSET))(this);
	}

	::System::Single NGFMABNNJNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Single HIFBIGKLBEI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_HIFBIGKLBEI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void KCJADGPIKLL(::System::Single PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_KCJADGPIKLL_OFFSET))(this, PAOONDCFJDG);
	}

	::System::Void DNFCOLHPNNP(::System::Single PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_DNFCOLHPNNP_OFFSET))(this, PAOONDCFJDG);
	}

	::System::Void NELGKBNOIJK(::System::String* NCFGAFJDPHF, ::System::Single PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + PFMKHBCAIKJ_NELGKBNOIJK_OFFSET))(this, NCFGAFJDPHF, PAOONDCFJDG);
	}
};
