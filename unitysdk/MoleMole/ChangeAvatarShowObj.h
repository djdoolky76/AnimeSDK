#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDAACKBONAH.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class IGDHCHHCBJK;
class LLCDNGJDBDO;
class NDKJIHGIPPC;

#define MOLEMOLE_CHANGEAVATARSHOWOBJ_EXIT_OFFSET UNITYSDK_OFFSET(0x142B7620)
#define MOLEMOLE_CHANGEAVATARSHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x142B6440)
#define MOLEMOLE_CHANGEAVATARSHOWOBJ_SHOWCHANGEANIM_OFFSET UNITYSDK_OFFSET(0x142B7840)
#define MOLEMOLE_CHANGEAVATARSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x142B6260)

namespace MoleMole
{
	inline static constexpr unsigned int ChangeAvatarShowObj_TypeDefinitionIndex = 59761;

	class ChangeAvatarShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::IGDHCHHCBJK* itemModel; // 0x28
		::NDKJIHGIPPC* eventModel; // 0x30
		::System::Boolean hasJoin; // 0x38
		::System::Boolean hasShow; // 0x39
		::System::Boolean notip; // 0x3A
		::System::Boolean bottomPerform; // 0x3B
		::System::Int32 slot; // 0x3C
		::HDAACKBONAH changeType; // 0x40
		::System::Byte _padding0[0x4];
		::System::UInt64 newUid; // 0x48
		::System::UInt64 lastUid; // 0x50

		::System::Void _ctor(::System::UInt64 lastUid, ::System::UInt64 newUid, ::System::Boolean notip, ::System::Boolean bottomPerform, ::System::Int32 slot, ::HDAACKBONAH changeType)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::Int32, ::HDAACKBONAH))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ__CTOR_OFFSET))(this, lastUid, newUid, notip, bottomPerform, slot, changeType);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ_ONPROCESS_OFFSET))(this);
		}

		::System::Void Exit(::LLCDNGJDBDO* itemDataNew)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ_EXIT_OFFSET))(this, itemDataNew);
		}

		::System::Void ShowChangeAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ_SHOWCHANGEANIM_OFFSET))(this);
		}
	};
}
