#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCHAANNGLIN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class DEIOAJFPNGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMJODBHNBEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1636C590)
#define HMJODBHNBEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1636D3B0)
#define HMJODBHNBEO_FFKNIMEFCGA_OFFSET UNITYSDK_OFFSET(0x1636CD90)
#define HMJODBHNBEO_FPOLBCLNAJK_OFFSET UNITYSDK_OFFSET(0x1636D570)
#define HMJODBHNBEO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1636C7A0)
#define HMJODBHNBEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1636CB70)
#define HMJODBHNBEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1636CCD0)
#define HMJODBHNBEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1636CC10)
#define HMJODBHNBEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1636D190)
#define HMJODBHNBEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1636C550)
#define HMJODBHNBEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1636CD20)

inline static constexpr unsigned int HMJODBHNBEO_TypeDefinitionIndex = 10776;

class HMJODBHNBEO
{
public:
	::NCHAANNGLIN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* KDPHHHAEEAH; // 0x48
	::Il2CppArray<::DEIOAJFPNGB*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HMJODBHNBEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HMJODBHNBEO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DEIOAJFPNGB*>* FFKNIMEFCGA(::System::Int32 EDLHIBBHHIK, ::System::Collections::Generic::List_1<::DEIOAJFPNGB*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::DEIOAJFPNGB*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::DEIOAJFPNGB*>*))((::PBYTE)hIl2Cpp + HMJODBHNBEO_FFKNIMEFCGA_OFFSET))(this, EDLHIBBHHIK, FEJGHKDKIIL);
	}

	::DEIOAJFPNGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DEIOAJFPNGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJODBHNBEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DEIOAJFPNGB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DEIOAJFPNGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJODBHNBEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FPOLBCLNAJK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO_FPOLBCLNAJK_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DEIOAJFPNGB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DEIOAJFPNGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODBHNBEO_HEOCKCBIPIM_OFFSET))(this);
	}
};
