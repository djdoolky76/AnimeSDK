#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEOLJABOOBF.h"

class KKNOBPGMIDL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAJKIGJONDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C58CE0)
#define LAJKIGJONDA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C590F0)
#define LAJKIGJONDA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C592B0)
#define LAJKIGJONDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C58EA0)
#define LAJKIGJONDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C58E90)
#define LAJKIGJONDA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C58F10)
#define LAJKIGJONDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C58CA0)
#define LAJKIGJONDA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C58EF0)

inline static constexpr unsigned int LAJKIGJONDA_TypeDefinitionIndex = 14918;

class LAJKIGJONDA
{
public:
	::DEOLJABOOBF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KKNOBPGMIDL*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKIGJONDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKIGJONDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAJKIGJONDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKIGJONDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKIGJONDA_HLAKNAIHFME_OFFSET))(this);
	}

	::KKNOBPGMIDL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKNOBPGMIDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAJKIGJONDA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KKNOBPGMIDL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKNOBPGMIDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAJKIGJONDA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKNOBPGMIDL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKNOBPGMIDL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKIGJONDA_HEOCKCBIPIM_OFFSET))(this);
	}
};
