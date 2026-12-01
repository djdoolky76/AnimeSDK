#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLGBEKIBNJC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PBLJOHHCJGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CNKJONPAJII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF35B0)
#define CNKJONPAJII_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CF3E00)
#define CNKJONPAJII_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16CF37C0)
#define CNKJONPAJII_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CF3BD0)
#define CNKJONPAJII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF3D40)
#define CNKJONPAJII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF3C70)
#define CNKJONPAJII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CF3FC0)
#define CNKJONPAJII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF3570)
#define CNKJONPAJII__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF3D90)

inline static constexpr unsigned int CNKJONPAJII_TypeDefinitionIndex = 12585;

class CNKJONPAJII
{
public:
	::MLGBEKIBNJC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* CFFBIMJCPIF; // 0x38
	::Il2CppArray<::PBLJOHHCJGA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKJONPAJII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKJONPAJII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNKJONPAJII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CNKJONPAJII_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKJONPAJII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKJONPAJII_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PBLJOHHCJGA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PBLJOHHCJGA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKJONPAJII_HEOCKCBIPIM_OFFSET))(this);
	}

	::PBLJOHHCJGA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PBLJOHHCJGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNKJONPAJII_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PBLJOHHCJGA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBLJOHHCJGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNKJONPAJII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
