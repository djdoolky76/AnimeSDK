#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNEKLBILGDE.h"

class JEAKHFIHHLO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BCDODEAFBLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1909FA20)
#define BCDODEAFBLE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190A0010)
#define BCDODEAFBLE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1909FF70)
#define BCDODEAFBLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1909FCB0)
#define BCDODEAFBLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1909FC30)
#define BCDODEAFBLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1909FD50)
#define BCDODEAFBLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1909F9E0)
#define BCDODEAFBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1909FD00)

inline static constexpr unsigned int BCDODEAFBLE_TypeDefinitionIndex = 9274;

class BCDODEAFBLE
{
public:
	::Il2CppArray<::JEAKHFIHHLO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PNEKLBILGDE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDODEAFBLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDODEAFBLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BCDODEAFBLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDODEAFBLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDODEAFBLE_HLAKNAIHFME_OFFSET))(this);
	}

	::JEAKHFIHHLO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JEAKHFIHHLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCDODEAFBLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEAKHFIHHLO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEAKHFIHHLO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDODEAFBLE_HEOCKCBIPIM_OFFSET))(this);
	}

	::JEAKHFIHHLO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEAKHFIHHLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCDODEAFBLE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
