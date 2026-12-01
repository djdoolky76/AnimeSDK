#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGGEGCFMHGN.h"

class KBAOGMBAAKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AIOAOKGMIPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145819C0)
#define AIOAOKGMIPF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14581FB0)
#define AIOAOKGMIPF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14581F10)
#define AIOAOKGMIPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14581C50)
#define AIOAOKGMIPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14581BD0)
#define AIOAOKGMIPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14581CF0)
#define AIOAOKGMIPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14581980)
#define AIOAOKGMIPF__CTOR_OFFSET UNITYSDK_OFFSET(0x14581CA0)

inline static constexpr unsigned int AIOAOKGMIPF_TypeDefinitionIndex = 12457;

class AIOAOKGMIPF
{
public:
	::Il2CppArray<::KBAOGMBAAKB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AGGEGCFMHGN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOAOKGMIPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_HLAKNAIHFME_OFFSET))(this);
	}

	::KBAOGMBAAKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBAOGMBAAKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KBAOGMBAAKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KBAOGMBAAKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_HEOCKCBIPIM_OFFSET))(this);
	}

	::KBAOGMBAAKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KBAOGMBAAKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIOAOKGMIPF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
