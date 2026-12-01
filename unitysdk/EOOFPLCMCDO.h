#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOFKGAEGDOO.h"

class ENBDACMPGIE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOOFPLCMCDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C7A60)
#define EOOFPLCMCDO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C7D40)
#define EOOFPLCMCDO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C7F00)
#define EOOFPLCMCDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C7CF0)
#define EOOFPLCMCDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C7C70)
#define EOOFPLCMCDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6C83C0)
#define EOOFPLCMCDO_LIEPHBCNPPO_OFFSET UNITYSDK_OFFSET(0x1A6C7FA0)
#define EOOFPLCMCDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C7A20)
#define EOOFPLCMCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C79D0)

inline static constexpr unsigned int EOOFPLCMCDO_TypeDefinitionIndex = 17395;

class EOOFPLCMCDO
{
public:
	::GOFKGAEGDOO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::ENBDACMPGIE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOFPLCMCDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_HLAKNAIHFME_OFFSET))(this);
	}

	::ENBDACMPGIE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENBDACMPGIE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENBDACMPGIE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENBDACMPGIE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ENBDACMPGIE*>* LIEPHBCNPPO(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Collections::Generic::List_1<::ENBDACMPGIE*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_LIEPHBCNPPO_OFFSET))(this, KIIBMJHNODP);
	}

	::ENBDACMPGIE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENBDACMPGIE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOOFPLCMCDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
