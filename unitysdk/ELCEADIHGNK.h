#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLLBECNGHDG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CCECACIKBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ELCEADIHGNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B1640)
#define ELCEADIHGNK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168B1EB0)
#define ELCEADIHGNK_DHHFKBHENEG_OFFSET UNITYSDK_OFFSET(0x168B2090)
#define ELCEADIHGNK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168B1970)
#define ELCEADIHGNK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168B1D30)
#define ELCEADIHGNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B1DD0)
#define ELCEADIHGNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B1850)
#define ELCEADIHGNK_JOMMPNCMFAP_OFFSET UNITYSDK_OFFSET(0x168B2070)
#define ELCEADIHGNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168B20B0)
#define ELCEADIHGNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B1600)
#define ELCEADIHGNK__CTOR_OFFSET UNITYSDK_OFFSET(0x168B1E20)

inline static constexpr unsigned int ELCEADIHGNK_TypeDefinitionIndex = 15083;

class ELCEADIHGNK
{
public:
	::Il2CppArray<::CCECACIKBLI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MLLBECNGHDG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* EMEHCHEDGAI; // 0x50
	::System::Collections::Generic::HashSet_1<::System::Int32>* FHAGHHIIFNB; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELCEADIHGNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ELCEADIHGNK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CCECACIKBLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CCECACIKBLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* JOMMPNCMFAP()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_JOMMPNCMFAP_OFFSET))(this);
	}

	::CCECACIKBLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CCECACIKBLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELCEADIHGNK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* DHHFKBHENEG()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCEADIHGNK_DHHFKBHENEG_OFFSET))(this);
	}

	::CCECACIKBLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CCECACIKBLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELCEADIHGNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
