#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAMAGCLJJHE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class HHGAEOOOLJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GNPHKJJKFBH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17426C90)
#define GNPHKJJKFBH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17427100)
#define GNPHKJJKFBH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17426EA0)
#define GNPHKJJKFBH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17426F40)
#define GNPHKJJKFBH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17427060)
#define GNPHKJJKFBH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17426FE0)
#define GNPHKJJKFBH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174272C0)
#define GNPHKJJKFBH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17426C50)
#define GNPHKJJKFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x174270B0)

inline static constexpr unsigned int GNPHKJJKFBH_TypeDefinitionIndex = 11501;

class GNPHKJJKFBH
{
public:
	::GAMAGCLJJHE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HHGAEOOOLJP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPHKJJKFBH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_HLAKNAIHFME_OFFSET))(this);
	}

	::HHGAEOOOLJP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HHGAEOOOLJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HHGAEOOOLJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHGAEOOOLJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HHGAEOOOLJP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HHGAEOOOLJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPHKJJKFBH_HEOCKCBIPIM_OFFSET))(this);
	}
};
