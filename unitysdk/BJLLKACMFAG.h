#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NOLEIEEBHPL.h"

class DOBIGOJDJIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJLLKACMFAG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19330610)
#define BJLLKACMFAG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19330B20)
#define BJLLKACMFAG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x19330820)
#define BJLLKACMFAG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19330950)
#define BJLLKACMFAG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19330A80)
#define BJLLKACMFAG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x193309F0)
#define BJLLKACMFAG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19330ED0)
#define BJLLKACMFAG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193305D0)
#define BJLLKACMFAG_OMANKCFOAPF_OFFSET UNITYSDK_OFFSET(0x19330D50)
#define BJLLKACMFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x19330AD0)

inline static constexpr unsigned int BJLLKACMFAG_TypeDefinitionIndex = 13628;

class BJLLKACMFAG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* ECELNLNCHMO; // 0x20
	::NOLEIEEBHPL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::DOBIGOJDJIO*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLLKACMFAG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLLKACMFAG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJLLKACMFAG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BJLLKACMFAG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLLKACMFAG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLLKACMFAG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DOBIGOJDJIO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DOBIGOJDJIO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLLKACMFAG_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OMANKCFOAPF(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJLLKACMFAG_OMANKCFOAPF_OFFSET))(this, KIIBMJHNODP);
	}

	::DOBIGOJDJIO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DOBIGOJDJIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJLLKACMFAG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DOBIGOJDJIO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DOBIGOJDJIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJLLKACMFAG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
