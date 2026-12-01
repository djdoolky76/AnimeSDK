#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAIMKIEABF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class HPILICCKJFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KJNPKFFGGCF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1B8521A0)
#define KJNPKFFGGCF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1B8527D0)
#define KJNPKFFGGCF_DMPNOKCKEMO_OFFSET UNITYSDK_OFFSET(0x1B852590)
#define KJNPKFFGGCF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1B8523F0)
#define KJNPKFFGGCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1B852700)
#define KJNPKFFGGCF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1B852650)
#define KJNPKFFGGCF_KLMMNELEBCH_OFFSET UNITYSDK_OFFSET(0x1B852A10)
#define KJNPKFFGGCF_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x1B852B50)
#define KJNPKFFGGCF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1B852160)
#define KJNPKFFGGCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B852780)

inline static constexpr unsigned int KJNPKFFGGCF_TypeDefinitionIndex = 66105;

class KJNPKFFGGCF
{
public:
	::Il2CppArray<::HPILICCKJFG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EANCMAIFNLG; // 0x38
	::GNAIMKIEABF KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNPKFFGGCF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::HPILICCKJFG*>* DMPNOKCKEMO()
	{
		return ((::Il2CppArray<::HPILICCKJFG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_DMPNOKCKEMO_OFFSET))(this);
	}

	::HPILICCKJFG* KLMMNELEBCH(::System::String* FKGANECLENN)
	{
		return ((::HPILICCKJFG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_KLMMNELEBCH_OFFSET))(this, FKGANECLENN);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::HPILICCKJFG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HPILICCKJFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJNPKFFGGCF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
