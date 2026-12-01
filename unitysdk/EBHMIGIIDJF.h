#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOPCPIKAHCK.h"

class OBFDKGNOIKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EBHMIGIIDJF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AFB920)
#define EBHMIGIIDJF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AFBF10)
#define EBHMIGIIDJF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AFBE70)
#define EBHMIGIIDJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AFBBB0)
#define EBHMIGIIDJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AFBB30)
#define EBHMIGIIDJF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AFBC50)
#define EBHMIGIIDJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AFB8E0)
#define EBHMIGIIDJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17AFBC00)

inline static constexpr unsigned int EBHMIGIIDJF_TypeDefinitionIndex = 16026;

class EBHMIGIIDJF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NOPCPIKAHCK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OBFDKGNOIKH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMIGIIDJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_HLAKNAIHFME_OFFSET))(this);
	}

	::OBFDKGNOIKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBFDKGNOIKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBFDKGNOIKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBFDKGNOIKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_HEOCKCBIPIM_OFFSET))(this);
	}

	::OBFDKGNOIKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBFDKGNOIKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBHMIGIIDJF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
