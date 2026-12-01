#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKMBCCOMGHB.h"

class CFGFEBPDEBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KBBJMOIKHOE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1744C960)
#define KBBJMOIKHOE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1744CED0)
#define KBBJMOIKHOE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1744D0C0)
#define KBBJMOIKHOE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1744CBF0)
#define KBBJMOIKHOE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1744CB70)
#define KBBJMOIKHOE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1744CC90)
#define KBBJMOIKHOE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1744C920)
#define KBBJMOIKHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1744CC40)

inline static constexpr unsigned int KBBJMOIKHOE_TypeDefinitionIndex = 17617;

class KBBJMOIKHOE
{
public:
	::OKMBCCOMGHB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::CFGFEBPDEBJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBJMOIKHOE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_HLAKNAIHFME_OFFSET))(this);
	}

	::CFGFEBPDEBJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CFGFEBPDEBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CFGFEBPDEBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CFGFEBPDEBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CFGFEBPDEBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CFGFEBPDEBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBJMOIKHOE_HEOCKCBIPIM_OFFSET))(this);
	}
};
