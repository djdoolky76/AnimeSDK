#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"
#include "unitysdk/miHoYo/HYG/PhoneAppUnlockType.h"
#include "unitysdk/miHoYo/HYG/PhoneAppUpdateType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define PHONEAPPBUTTONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAE3D8F0)
#define PHONEAPPBUTTONCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAE3DA30)
#define PHONEAPPBUTTONCFG_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xAE3D8D0)
#define PHONEAPPBUTTONCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAE3DA90)
#define PHONEAPPBUTTONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE3DAB0)
#define PHONEAPPBUTTONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3D990)

inline static constexpr unsigned int PhoneAppButtonCfg_TypeDefinitionIndex = 5410;

class PhoneAppButtonCfg : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* lockCondition; // 0x10
	::System::Collections::Generic::List_1<::Proto::OpenStateType>* updateOpenstateIDs; // 0x18
	::System::String* buttonIcon; // 0x20
	::miHoYo::HYG::Localization::TextMapContent* buttonName; // 0x28
	::System::UInt32 tutorialKey; // 0x30
	::miHoYo::HYG::FunctionEntranceType entranceId; // 0x34
	::Proto::OpenStateType openStateType; // 0x38
	::miHoYo::HYG::PhoneAppUpdateType updateType; // 0x3C
	::miHoYo::HYG::PhoneAppUnlockType unlockType; // 0x40
	::System::Int32 priority; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsLock()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG_GET_ISLOCK_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG_GET_DESC_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG_GET_KEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PHONEAPPBUTTONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
