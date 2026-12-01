#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Segment3.h"
#include "unitysdk/System/Object.h"

class NKOJNHOOMDL;
namespace MoleMole::Audio { class SceneSound_WayPathToRTPC; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x12573310)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x12572EE0)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_CREATE_OFFSET UNITYSDK_OFFSET(0x12573B80)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0x12573630)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_ONSYNC_OFFSET UNITYSDK_OFFSET(0x125739B0)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_POLISH_OFFSET UNITYSDK_OFFSET(0x12573A30)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x12573AB0)
#define MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x12573C20)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int SceneSound_WayPathToRTPC_WayPathToRTPC_SyncMethodProvider_TypeDefinitionIndex = 72051;

	class SceneSound_WayPathToRTPC_WayPathToRTPC_SyncMethodProvider : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Dest::Math::Segment3>* _segments; // 0x10
		::MoleMole::Audio::SceneSound_WayPathToRTPC* _context; // 0x18
		::System::Single _computedRtpcT; // 0x20
		::System::Single totalLength; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER__CTOR_OFFSET))(this);
		}

		::System::Void ComputeSync(::NKOJNHOOMDL* emitter, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_COMPUTESYNC_OFFSET))(this, emitter, deltaTime);
		}

		::System::Void ApplySyncToWwise(::NKOJNHOOMDL* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_APPLYSYNCTOWWISE_OFFSET))(this, emitter);
		}

		::System::Void Init(::NKOJNHOOMDL* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_INIT_OFFSET))(this, emitter);
		}

		::System::Void OnSync(::NKOJNHOOMDL* emitter, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_ONSYNC_OFFSET))(this, emitter, deltaTime);
		}

		::System::Void Polish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_POLISH_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_RECYCLE_OFFSET))(this);
		}

		static ::MoleMole::Audio::SceneSound_WayPathToRTPC_WayPathToRTPC_SyncMethodProvider* Create(::MoleMole::Audio::SceneSound_WayPathToRTPC* context)
		{
			return ((::MoleMole::Audio::SceneSound_WayPathToRTPC_WayPathToRTPC_SyncMethodProvider*(*)(::MoleMole::Audio::SceneSound_WayPathToRTPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_SCENESOUND_WAYPATHTORTPC_WAYPATHTORTPC_SYNCMETHODPROVIDER_CREATE_OFFSET))(context);
		}
	};
}
