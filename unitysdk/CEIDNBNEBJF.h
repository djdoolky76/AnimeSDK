#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIOKKJBAPBN.h"

class BPDMAHGNOAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CEIDNBNEBJF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CEB660)
#define CEIDNBNEBJF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CEBA30)
#define CEIDNBNEBJF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CEB990)
#define CEIDNBNEBJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CEB8F0)
#define CEIDNBNEBJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CEB870)
#define CEIDNBNEBJF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CEBBF0)
#define CEIDNBNEBJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CEB620)
#define CEIDNBNEBJF__CTOR_OFFSET UNITYSDK_OFFSET(0x16CEB940)

inline static constexpr unsigned int CEIDNBNEBJF_TypeDefinitionIndex = 13522;

class CEIDNBNEBJF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FIOKKJBAPBN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::BPDMAHGNOAI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIDNBNEBJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BPDMAHGNOAI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BPDMAHGNOAI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_HEOCKCBIPIM_OFFSET))(this);
	}

	::BPDMAHGNOAI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPDMAHGNOAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BPDMAHGNOAI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BPDMAHGNOAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEIDNBNEBJF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
