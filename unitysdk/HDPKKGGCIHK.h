#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGAELGAMKAI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class MPAGEFKAAKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDPKKGGCIHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB8B1A0)
#define HDPKKGGCIHK_AKMABPCELLP_OFFSET UNITYSDK_OFFSET(0x1CB8B920)
#define HDPKKGGCIHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB8BA70)
#define HDPKKGGCIHK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1CB8B3B0)
#define HDPKKGGCIHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB8B9D0)
#define HDPKKGGCIHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB8B820)
#define HDPKKGGCIHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB8B7A0)
#define HDPKKGGCIHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB8BC30)
#define HDPKKGGCIHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB8B160)
#define HDPKKGGCIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8B870)

inline static constexpr unsigned int HDPKKGGCIHK_TypeDefinitionIndex = 12417;

class HDPKKGGCIHK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* EMOMFPLDJAH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::MPAGEFKAAKC*>* LHGKCHCNPEH; // 0x38
	::GGAELGAMKAI KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPKKGGCIHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AKMABPCELLP(::System::Int32 GFMJHCGMEEC)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_AKMABPCELLP_OFFSET))(this, GFMJHCGMEEC);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MPAGEFKAAKC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MPAGEFKAAKC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_HEOCKCBIPIM_OFFSET))(this);
	}

	::MPAGEFKAAKC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPAGEFKAAKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MPAGEFKAAKC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPAGEFKAAKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDPKKGGCIHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
