#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMFDEEGALKI.h"

class FEIBJHJJCGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ACHBDKAGHHN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15271220)
#define ACHBDKAGHHN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15271810)
#define ACHBDKAGHHN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15271770)
#define ACHBDKAGHHN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152714B0)
#define ACHBDKAGHHN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15271430)
#define ACHBDKAGHHN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15271550)
#define ACHBDKAGHHN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152711E0)
#define ACHBDKAGHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x15271500)

inline static constexpr unsigned int ACHBDKAGHHN_TypeDefinitionIndex = 9888;

class ACHBDKAGHHN
{
public:
	::Il2CppArray<::FEIBJHJJCGL*>* LHGKCHCNPEH; // 0x20
	::IMFDEEGALKI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHBDKAGHHN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_HLAKNAIHFME_OFFSET))(this);
	}

	::FEIBJHJJCGL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FEIBJHJJCGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FEIBJHJJCGL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FEIBJHJJCGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_HEOCKCBIPIM_OFFSET))(this);
	}

	::FEIBJHJJCGL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FEIBJHJJCGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHBDKAGHHN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
