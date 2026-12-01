#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAHLBIKNOPF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class MPKICJEMKEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCODODPHIMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA0B590)
#define NCODODPHIMG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA0BD50)
#define NCODODPHIMG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1DA0B7A0)
#define NCODODPHIMG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA0BB80)
#define NCODODPHIMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA0BCB0)
#define NCODODPHIMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA0BC20)
#define NCODODPHIMG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA0C010)
#define NCODODPHIMG_MIFAMGBHFGL_OFFSET UNITYSDK_OFFSET(0x1DA0C310)
#define NCODODPHIMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA0B550)
#define NCODODPHIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0BD00)

inline static constexpr unsigned int NCODODPHIMG_TypeDefinitionIndex = 13413;

class NCODODPHIMG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* ACHDKDMNKAF; // 0x30
	::GAHLBIKNOPF KCEHKENCMFF; // 0x38
	::Il2CppArray<::MPKICJEMKEI*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCODODPHIMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCODODPHIMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCODODPHIMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NCODODPHIMG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCODODPHIMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCODODPHIMG_HLAKNAIHFME_OFFSET))(this);
	}

	::MPKICJEMKEI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPKICJEMKEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCODODPHIMG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MPKICJEMKEI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPKICJEMKEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCODODPHIMG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MIFAMGBHFGL(::System::Int32 AOJLHECMLDH)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCODODPHIMG_MIFAMGBHFGL_OFFSET))(this, AOJLHECMLDH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MPKICJEMKEI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MPKICJEMKEI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCODODPHIMG_HEOCKCBIPIM_OFFSET))(this);
	}
};
