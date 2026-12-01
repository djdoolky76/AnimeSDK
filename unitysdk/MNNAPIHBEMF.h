#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBBGLMJMEDG.h"

class DMDGMICFFDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MNNAPIHBEMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C2C50)
#define MNNAPIHBEMF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0C2F80)
#define MNNAPIHBEMF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0C3170)
#define MNNAPIHBEMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C2EE0)
#define MNNAPIHBEMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C2E60)
#define MNNAPIHBEMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C2C10)
#define MNNAPIHBEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C2F30)

inline static constexpr unsigned int MNNAPIHBEMF_TypeDefinitionIndex = 14601;

class MNNAPIHBEMF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::DMDGMICFFDB*>* LHGKCHCNPEH; // 0x30
	::OBBGLMJMEDG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNAPIHBEMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_HLAKNAIHFME_OFFSET))(this);
	}

	::DMDGMICFFDB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DMDGMICFFDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DMDGMICFFDB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DMDGMICFFDB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNAPIHBEMF_HEOCKCBIPIM_OFFSET))(this);
	}
};
