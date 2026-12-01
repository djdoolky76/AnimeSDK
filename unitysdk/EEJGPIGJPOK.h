#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFMJMDNHBDM.h"

class MJBMECOPDFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EEJGPIGJPOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174EDA90)
#define EEJGPIGJPOK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174EDE60)
#define EEJGPIGJPOK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174EDDC0)
#define EEJGPIGJPOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174EDD20)
#define EEJGPIGJPOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174EDCA0)
#define EEJGPIGJPOK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174EE020)
#define EEJGPIGJPOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174EDA50)
#define EEJGPIGJPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x174EDD70)

inline static constexpr unsigned int EEJGPIGJPOK_TypeDefinitionIndex = 16477;

class EEJGPIGJPOK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FFMJMDNHBDM KCEHKENCMFF; // 0x28
	::Il2CppArray<::MJBMECOPDFG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJGPIGJPOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJBMECOPDFG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJBMECOPDFG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJBMECOPDFG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJBMECOPDFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MJBMECOPDFG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJBMECOPDFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEJGPIGJPOK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
