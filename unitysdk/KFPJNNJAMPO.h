#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMKKJMABFAN.h"

class OKPHPAFJCIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KFPJNNJAMPO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17716C30)
#define KFPJNNJAMPO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17717220)
#define KFPJNNJAMPO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17717180)
#define KFPJNNJAMPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17716EC0)
#define KFPJNNJAMPO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17716E40)
#define KFPJNNJAMPO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17716F60)
#define KFPJNNJAMPO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17716BF0)
#define KFPJNNJAMPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17716F10)

inline static constexpr unsigned int KFPJNNJAMPO_TypeDefinitionIndex = 15771;

class KFPJNNJAMPO
{
public:
	::IMKKJMABFAN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::OKPHPAFJCIP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJNNJAMPO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_HLAKNAIHFME_OFFSET))(this);
	}

	::OKPHPAFJCIP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OKPHPAFJCIP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OKPHPAFJCIP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OKPHPAFJCIP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_HEOCKCBIPIM_OFFSET))(this);
	}

	::OKPHPAFJCIP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OKPHPAFJCIP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFPJNNJAMPO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
