#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJAGPAJMLPM.h"

class BFMHOHOCCGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAEAHMNAMEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174547B0)
#define LAEAHMNAMEP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17454AE0)
#define LAEAHMNAMEP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17454CA0)
#define LAEAHMNAMEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17454A40)
#define LAEAHMNAMEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174549C0)
#define LAEAHMNAMEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17454770)
#define LAEAHMNAMEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17454A90)

inline static constexpr unsigned int LAEAHMNAMEP_TypeDefinitionIndex = 17991;

class LAEAHMNAMEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::BFMHOHOCCGG*>* LHGKCHCNPEH; // 0x30
	::HJAGPAJMLPM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEAHMNAMEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_HLAKNAIHFME_OFFSET))(this);
	}

	::BFMHOHOCCGG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BFMHOHOCCGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BFMHOHOCCGG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BFMHOHOCCGG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEAHMNAMEP_HEOCKCBIPIM_OFFSET))(this);
	}
};
