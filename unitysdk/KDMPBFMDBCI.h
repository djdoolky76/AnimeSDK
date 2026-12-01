#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJKHLIHLJMA.h"

class IDBPCJHKBOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KDMPBFMDBCI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C4FDE0)
#define KDMPBFMDBCI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C502B0)
#define KDMPBFMDBCI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C50210)
#define KDMPBFMDBCI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C500E0)
#define KDMPBFMDBCI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C4FFF0)
#define KDMPBFMDBCI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C4FDA0)
#define KDMPBFMDBCI_OKGLFEACOCL_OFFSET UNITYSDK_OFFSET(0x16C50470)
#define KDMPBFMDBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16C50130)

inline static constexpr unsigned int KDMPBFMDBCI_TypeDefinitionIndex = 14927;

class KDMPBFMDBCI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::IDBPCJHKBOO*>* LHGKCHCNPEH; // 0x28
	::HJKHLIHLJMA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EAGGDGEIMOE; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMPBFMDBCI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IDBPCJHKBOO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IDBPCJHKBOO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 OKGLFEACOCL(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_OKGLFEACOCL_OFFSET))(this, IKMKIFGMEAL);
	}

	::IDBPCJHKBOO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IDBPCJHKBOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDMPBFMDBCI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
