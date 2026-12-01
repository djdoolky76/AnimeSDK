#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGNKAENBGNH.h"

class MKHONLOKEIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPJNBINHGEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1892D640)
#define LPJNBINHGEO_ACJECGONKMF_OFFSET UNITYSDK_OFFSET(0x1892DC70)
#define LPJNBINHGEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1892E080)
#define LPJNBINHGEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1892DEF0)
#define LPJNBINHGEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1892D8D0)
#define LPJNBINHGEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1892D850)
#define LPJNBINHGEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1892D970)
#define LPJNBINHGEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1892D600)
#define LPJNBINHGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1892D920)

inline static constexpr unsigned int LPJNBINHGEO_TypeDefinitionIndex = 16969;

class LPJNBINHGEO
{
public:
	::System::Collections::Generic::List_1<::MKHONLOKEIJ*>* IGNFAEMPOLG; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::MKHONLOKEIJ*>* LHGKCHCNPEH; // 0x30
	::NGNKAENBGNH KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPJNBINHGEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO_HLAKNAIHFME_OFFSET))(this);
	}

	::MKHONLOKEIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKHONLOKEIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPJNBINHGEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::MKHONLOKEIJ*>* ACJECGONKMF()
	{
		return ((::System::Collections::Generic::List_1<::MKHONLOKEIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO_ACJECGONKMF_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MKHONLOKEIJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MKHONLOKEIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::MKHONLOKEIJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKHONLOKEIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPJNBINHGEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
