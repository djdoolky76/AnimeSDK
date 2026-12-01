#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBHOJDPMPKI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class FMPCEJBGLLB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGCDHFKOCKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA0E720)
#define NGCDHFKOCKG_AGGPMLNMAFM_OFFSET UNITYSDK_OFFSET(0x1DA0F530)
#define NGCDHFKOCKG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA0F150)
#define NGCDHFKOCKG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1DA0E930)
#define NGCDHFKOCKG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA0EEC0)
#define NGCDHFKOCKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA0F050)
#define NGCDHFKOCKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA0EF60)
#define NGCDHFKOCKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA0F310)
#define NGCDHFKOCKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA0E6E0)
#define NGCDHFKOCKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0F0A0)

inline static constexpr unsigned int NGCDHFKOCKG_TypeDefinitionIndex = 12401;

class NGCDHFKOCKG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::FMPCEJBGLLB*>* LHGKCHCNPEH; // 0x28
	::NBHOJDPMPKI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::FMPCEJBGLLB*>*>* ECKBHHIBOIM; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCDHFKOCKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_HLAKNAIHFME_OFFSET))(this);
	}

	::FMPCEJBGLLB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FMPCEJBGLLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FMPCEJBGLLB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FMPCEJBGLLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FMPCEJBGLLB* AGGPMLNMAFM(::System::String* JDPMMGGJLKK, ::System::String* NBEGCDAHBFN, ::System::Int32 CGCNECKLAHH)
	{
		return ((::FMPCEJBGLLB*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_AGGPMLNMAFM_OFFSET))(this, JDPMMGGJLKK, NBEGCDAHBFN, CGCNECKLAHH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FMPCEJBGLLB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FMPCEJBGLLB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCDHFKOCKG_HEOCKCBIPIM_OFFSET))(this);
	}
};
