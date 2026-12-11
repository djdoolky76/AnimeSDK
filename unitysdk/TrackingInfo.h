#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingTargetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingJumpInfo;
class TrackingLocationInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define TRACKINGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4DFED0)
#define TRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0xA4DFCB0)
#define TRACKINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA4E0080)
#define TRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA4DFE30)

inline static constexpr unsigned int TrackingInfo_TypeDefinitionIndex = 25118;

class TrackingInfo : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* npcCfgIds; // 0x10
	::TrackingJumpInfo* trackingJumpInfo; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* npcInfos; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* viewTrackingInfos; // 0x28
	::TrackingLocationInfo* trackingLocationInfo; // 0x30
	::miHoYo::HYG::TrackingTargetType trackingTargetType; // 0x38
	::System::Single triggerBlurryRange; // 0x3C
	::System::Boolean isBlurry; // 0x40
	::System::Boolean isJump; // 0x41
	::System::Boolean isShowViewTrackingInPacketPage; // 0x42

	::System::Void _ctor(::miHoYo::HYG::TrackingTargetType B5D508D025036D44)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingTargetType))((::PBYTE)hIl2Cpp + TRACKINGINFO__CTOR_OFFSET))(this, B5D508D025036D44);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGINFO__CTOR_1_OFFSET))(this);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + TRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
