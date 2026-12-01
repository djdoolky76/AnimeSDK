#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHLCNAHACBO.h"

class CJNHPFONHAD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OOBLMEDDAIN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB47BF0)
#define OOBLMEDDAIN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB47FC0)
#define OOBLMEDDAIN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB47F20)
#define OOBLMEDDAIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB47E80)
#define OOBLMEDDAIN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB47E00)
#define OOBLMEDDAIN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB48180)
#define OOBLMEDDAIN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB47BB0)
#define OOBLMEDDAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB47ED0)

inline static constexpr unsigned int OOBLMEDDAIN_TypeDefinitionIndex = 14631;

class OOBLMEDDAIN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CJNHPFONHAD*>* LHGKCHCNPEH; // 0x28
	::AHLCNAHACBO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLMEDDAIN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CJNHPFONHAD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CJNHPFONHAD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_HEOCKCBIPIM_OFFSET))(this);
	}

	::CJNHPFONHAD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CJNHPFONHAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CJNHPFONHAD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJNHPFONHAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOBLMEDDAIN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
