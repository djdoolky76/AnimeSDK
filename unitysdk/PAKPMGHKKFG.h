#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AECOJLFKKFG.h"

class CBJFEPCOGAF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PAKPMGHKKFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB911E0)
#define PAKPMGHKKFG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB917D0)
#define PAKPMGHKKFG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB91730)
#define PAKPMGHKKFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB91470)
#define PAKPMGHKKFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB913F0)
#define PAKPMGHKKFG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB91510)
#define PAKPMGHKKFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB911A0)
#define PAKPMGHKKFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB914C0)

inline static constexpr unsigned int PAKPMGHKKFG_TypeDefinitionIndex = 17304;

class PAKPMGHKKFG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CBJFEPCOGAF*>* LHGKCHCNPEH; // 0x28
	::AECOJLFKKFG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKPMGHKKFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_HLAKNAIHFME_OFFSET))(this);
	}

	::CBJFEPCOGAF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CBJFEPCOGAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBJFEPCOGAF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBJFEPCOGAF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_HEOCKCBIPIM_OFFSET))(this);
	}

	::CBJFEPCOGAF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBJFEPCOGAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAKPMGHKKFG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
