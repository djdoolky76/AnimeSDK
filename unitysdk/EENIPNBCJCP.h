#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEHOPHCKFNK.h"

class ELPHMGOGKIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EENIPNBCJCP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174EE280)
#define EENIPNBCJCP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174EE870)
#define EENIPNBCJCP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174EE7D0)
#define EENIPNBCJCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174EE510)
#define EENIPNBCJCP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174EE490)
#define EENIPNBCJCP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174EE5B0)
#define EENIPNBCJCP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174EE240)
#define EENIPNBCJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x174EE560)

inline static constexpr unsigned int EENIPNBCJCP_TypeDefinitionIndex = 12379;

class EENIPNBCJCP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::IEHOPHCKFNK KCEHKENCMFF; // 0x30
	::Il2CppArray<::ELPHMGOGKIB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENIPNBCJCP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENIPNBCJCP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EENIPNBCJCP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENIPNBCJCP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENIPNBCJCP_HLAKNAIHFME_OFFSET))(this);
	}

	::ELPHMGOGKIB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELPHMGOGKIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENIPNBCJCP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ELPHMGOGKIB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ELPHMGOGKIB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENIPNBCJCP_HEOCKCBIPIM_OFFSET))(this);
	}

	::ELPHMGOGKIB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ELPHMGOGKIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENIPNBCJCP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
