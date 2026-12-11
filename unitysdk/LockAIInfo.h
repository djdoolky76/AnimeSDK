#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class LockPerformanceAIInfo;
class SimpleGoalInfo;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define LOCKAIINFO_COPYFROM_OFFSET UNITYSDK_OFFSET(0x9D5BFC0)
#define LOCKAIINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D5BE50)
#define LOCKAIINFO_REFRESHGOALLIST_OFFSET UNITYSDK_OFFSET(0x9D5C130)
#define LOCKAIINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5C3C0)
#define LOCKAIINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D5C480)

inline static constexpr unsigned int LockAIInfo_TypeDefinitionIndex = 22884;

class LockAIInfo : public ::LockInfoBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isForbiddenNpcConfigVar; // 0x10
	::SimpleGoalInfo* simpleGoalInfo; // 0x18
	::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* assignedGoalList; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* goalList; // 0x28
	::System::Boolean isDisablePhotoGraphyWithNpc; // 0x30
	::System::Boolean isAssignGoalList; // 0x31
	::System::Boolean isDisableInstantFeedback; // 0x32

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKAIINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKAIINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void CopyFrom(::LockPerformanceAIInfo* F190904ACC9B5A98)
	{
		return ((::System::Void(*)(::PVOID, ::LockPerformanceAIInfo*))((::PBYTE)hIl2Cpp + LOCKAIINFO_COPYFROM_OFFSET))(this, F190904ACC9B5A98);
	}

	::System::Void RefreshGoalList(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOCKAIINFO_REFRESHGOALLIST_OFFSET))(this, F70FDBCF6787E861);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKAIINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
