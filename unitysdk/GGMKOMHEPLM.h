#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIICLOMEEKL.h"

class NPCFIHPOGHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GGMKOMHEPLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17424140)
#define GGMKOMHEPLM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17424690)
#define GGMKOMHEPLM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17424850)
#define GGMKOMHEPLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174243D0)
#define GGMKOMHEPLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17424350)
#define GGMKOMHEPLM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17424470)
#define GGMKOMHEPLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17424100)
#define GGMKOMHEPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x17424420)

inline static constexpr unsigned int GGMKOMHEPLM_TypeDefinitionIndex = 15708;

class GGMKOMHEPLM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::NPCFIHPOGHG*>* LHGKCHCNPEH; // 0x30
	::MIICLOMEEKL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMKOMHEPLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_HLAKNAIHFME_OFFSET))(this);
	}

	::NPCFIHPOGHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NPCFIHPOGHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NPCFIHPOGHG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NPCFIHPOGHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NPCFIHPOGHG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NPCFIHPOGHG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMKOMHEPLM_HEOCKCBIPIM_OFFSET))(this);
	}
};
