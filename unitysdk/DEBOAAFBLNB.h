#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMDNIFGADNP.h"

class GCJCCFIFIHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DEBOAAFBLNB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AED5D0)
#define DEBOAAFBLNB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AEDB20)
#define DEBOAAFBLNB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AEDCE0)
#define DEBOAAFBLNB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AED860)
#define DEBOAAFBLNB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AED7E0)
#define DEBOAAFBLNB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AED900)
#define DEBOAAFBLNB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AED590)
#define DEBOAAFBLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17AED8B0)

inline static constexpr unsigned int DEBOAAFBLNB_TypeDefinitionIndex = 17692;

class DEBOAAFBLNB
{
public:
	::Il2CppArray<::GCJCCFIFIHL*>* LHGKCHCNPEH; // 0x20
	::JMDNIFGADNP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOAAFBLNB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_HLAKNAIHFME_OFFSET))(this);
	}

	::GCJCCFIFIHL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCJCCFIFIHL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GCJCCFIFIHL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GCJCCFIFIHL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GCJCCFIFIHL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GCJCCFIFIHL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOAAFBLNB_HEOCKCBIPIM_OFFSET))(this);
	}
};
