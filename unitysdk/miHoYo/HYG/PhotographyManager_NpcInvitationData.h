#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xD5129D0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xD512A70)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_GET_CANINVITE_OFFSET UNITYSDK_OFFSET(0xD510160)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD5129B0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD512B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotographyManager_NpcInvitationData_TypeDefinitionIndex = 18955;

	class PhotographyManager_NpcInvitationData : public ::System::Object
	{
	public:
		::System::Int32 canInviteMinFavorLv; // 0x10
		::System::UInt32 reactionId; // 0x14
		::System::Int64 inviteTime; // 0x18
		::System::Boolean isSpecialNPC; // 0x20
		::System::Boolean IsInCamera; // 0x21
		::System::Boolean isDisableByTask; // 0x22
		::System::Boolean isFavorLvAchieved; // 0x23
		::System::Single distance; // 0x24
		::System::UInt64 npcGuid; // 0x28
		::System::UInt32 npcId; // 0x30
		::System::Boolean isFocused; // 0x34
		::System::Boolean isDistanceAchieved; // 0x35
		::System::Boolean isInvited; // 0x36

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean get_CanInvite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_GET_CANINVITE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_GET_ISVALID_OFFSET))(this);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCINVITATIONDATA_BEFOREDEALLOCATE_OFFSET))(this);
		}
	};
}
