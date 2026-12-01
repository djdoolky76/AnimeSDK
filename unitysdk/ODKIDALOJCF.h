#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MNAGDKLJNFF.h"

class CHHFFMFMFGJ;
class FGDIGNNJKPC;
class JKKPCJJIEAM;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODKIDALOJCF_BBMHILPNACG_OFFSET UNITYSDK_OFFSET(0xC95A240)
#define ODKIDALOJCF_FNIFBNAIDBH_OFFSET UNITYSDK_OFFSET(0xC95A7D0)
#define ODKIDALOJCF_GCKEAAKAOMA_OFFSET UNITYSDK_OFFSET(0xC959D40)
#define ODKIDALOJCF_INIJFJCOMGM_OFFSET UNITYSDK_OFFSET(0xC95A370)
#define ODKIDALOJCF_JFGJIOFBLJF_OFFSET UNITYSDK_OFFSET(0xC95A590)
#define ODKIDALOJCF_OINDLANJKDK_OFFSET UNITYSDK_OFFSET(0xC959DE0)
#define ODKIDALOJCF__CTOR_OFFSET UNITYSDK_OFFSET(0xC959D30)

inline static constexpr unsigned int ODKIDALOJCF_TypeDefinitionIndex = 93610;

class ODKIDALOJCF : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::CHHFFMFMFGJ*>* JDNEBINHCIP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKIDALOJCF__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CHHFFMFMFGJ*>* GCKEAAKAOMA()
	{
		return ((::System::Collections::Generic::List_1<::CHHFFMFMFGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKIDALOJCF_GCKEAAKAOMA_OFFSET))(this);
	}

	::FGDIGNNJKPC* BBMHILPNACG()
	{
		return ((::FGDIGNNJKPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKIDALOJCF_BBMHILPNACG_OFFSET))(this);
	}

	::System::Void INIJFJCOMGM(::System::Int32 JIHDGCFLHGI, ::ELMODFPNLEE ELOALDMDPBH, ::System::Action* LACNGPIHBON, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ELMODFPNLEE, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + ODKIDALOJCF_INIJFJCOMGM_OFFSET))(this, JIHDGCFLHGI, ELOALDMDPBH, LACNGPIHBON, BIOHJAKCKMP);
	}

	::System::Void JFGJIOFBLJF(::JKKPCJJIEAM* OANBHJHIKNB)
	{
		return ((::System::Void(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + ODKIDALOJCF_JFGJIOFBLJF_OFFSET))(this, OANBHJHIKNB);
	}

	static ::System::Void FNIFBNAIDBH(::System::Boolean BLOBLOJMEOM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ODKIDALOJCF_FNIFBNAIDBH_OFFSET))(BLOBLOJMEOM);
	}

	::System::Void OINDLANJKDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKIDALOJCF_OINDLANJKDK_OFFSET))(this);
	}
};
