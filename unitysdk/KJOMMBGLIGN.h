#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIDMMKBNJKD.h"

class BLMLOCFCENO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KJOMMBGLIGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C40920)
#define KJOMMBGLIGN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C40CA0)
#define KJOMMBGLIGN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C40C00)
#define KJOMMBGLIGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C40BB0)
#define KJOMMBGLIGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C40B30)
#define KJOMMBGLIGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C40E60)
#define KJOMMBGLIGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C408E0)
#define KJOMMBGLIGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C40890)

inline static constexpr unsigned int KJOMMBGLIGN_TypeDefinitionIndex = 17328;

class KJOMMBGLIGN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::BLMLOCFCENO*>* LHGKCHCNPEH; // 0x30
	::PIDMMKBNJKD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMMBGLIGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BLMLOCFCENO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BLMLOCFCENO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_HEOCKCBIPIM_OFFSET))(this);
	}

	::BLMLOCFCENO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BLMLOCFCENO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BLMLOCFCENO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BLMLOCFCENO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOMMBGLIGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
