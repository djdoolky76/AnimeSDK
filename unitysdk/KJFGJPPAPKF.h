#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PEODAFKPFGM.h"

class JOAPOLMAOAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KJFGJPPAPKF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1B8510A0)
#define KJFGJPPAPKF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1B8519D0)
#define KJFGJPPAPKF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1B851780)
#define KJFGJPPAPKF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1B8512F0)
#define KJFGJPPAPKF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1B851430)
#define KJFGJPPAPKF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1B851380)
#define KJFGJPPAPKF_JNANCKJMLHO_OFFSET UNITYSDK_OFFSET(0x1B851500)
#define KJFGJPPAPKF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1B851510)
#define KJFGJPPAPKF_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x1B851770)
#define KJFGJPPAPKF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1B851060)
#define KJFGJPPAPKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8514B0)

inline static constexpr unsigned int KJFGJPPAPKF_TypeDefinitionIndex = 84996;

class KJFGJPPAPKF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::PEODAFKPFGM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JOAPOLMAOAO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 EKOMKEKACHJ; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFGJPPAPKF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void JNANCKJMLHO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_JNANCKJMLHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::JOAPOLMAOAO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JOAPOLMAOAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::JOAPOLMAOAO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JOAPOLMAOAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFGJPPAPKF_DCPBKDONDPA_OFFSET))(this);
	}
};
