#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SEASONSETTINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDBF430)
#define SEASONSETTINGCFG_INITBAGADDREASONSWITCH_OFFSET UNITYSDK_OFFSET(0xCDBE7A0)
#define SEASONSETTINGCFG_NORMALIZEFORSAVE_OFFSET UNITYSDK_OFFSET(0xCDBEE10)
#define SEASONSETTINGCFG_NORMALIZEUINTLIST_OFFSET UNITYSDK_OFFSET(0xCDBE4F0)
#define SEASONSETTINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBF220)

inline static constexpr unsigned int SeasonSettingCfg_TypeDefinitionIndex = 16283;

class SeasonSettingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* useNormalBagTagsDisplay; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* useSeasonBag; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* useNormalBagIds; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* treeShakeDropBlacklistIds; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* treeShakeDropBlacklistTags; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* useNormalBagTags; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* bagAddReasonSwitch; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* useNormalBagIdsDisplay; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* NormalizeUintList(::System::Collections::Generic::List_1<::System::UInt32>* A9379432D16BBB8D)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_NORMALIZEUINTLIST_OFFSET))(A9379432D16BBB8D);
	}

	::System::Void InitBagAddReasonSwitch()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_INITBAGADDREASONSWITCH_OFFSET))(this);
	}

	::System::Void NormalizeForSave()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_NORMALIZEFORSAVE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
