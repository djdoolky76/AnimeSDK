#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOGNGFFIEAB.h"

class NIEMDHNMHOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CAJPNNOHKLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B1A690)
#define CAJPNNOHKLF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B1A9C0)
#define CAJPNNOHKLF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B1AB80)
#define CAJPNNOHKLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B1A920)
#define CAJPNNOHKLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B1A8A0)
#define CAJPNNOHKLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B1A650)
#define CAJPNNOHKLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B1A970)

inline static constexpr unsigned int CAJPNNOHKLF_TypeDefinitionIndex = 9870;

class CAJPNNOHKLF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NIEMDHNMHOH*>* LHGKCHCNPEH; // 0x28
	::MOGNGFFIEAB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJPNNOHKLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_HLAKNAIHFME_OFFSET))(this);
	}

	::NIEMDHNMHOH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NIEMDHNMHOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NIEMDHNMHOH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NIEMDHNMHOH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJPNNOHKLF_HEOCKCBIPIM_OFFSET))(this);
	}
};
