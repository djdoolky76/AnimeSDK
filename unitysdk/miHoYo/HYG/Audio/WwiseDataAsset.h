#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }

#define MIHOYO_HYG_AUDIO_WWISEDATAASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x637D270)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_TypeDefinitionIndex = 29209;

	class WwiseDataAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::Object*>* events; // 0x18
		::Il2CppArray<::System::Object*>* rtpcs; // 0x20
		::Il2CppArray<::System::Object*>* banks; // 0x28
		::Il2CppArray<::System::Object*>* stateGroups; // 0x30
		::Il2CppArray<::System::Object*>* switchGroups; // 0x38
		::Il2CppArray<::System::Object*>* guidMapEntries; // 0x40
		::Il2CppArray<::System::UInt32>* loopEventGuids; // 0x48
		::Il2CppArray<::System::UInt32>* stopEventGuids; // 0x50
		::Il2CppArray<::System::Object*>* eventBankMap; // 0x58
		::Il2CppArray<::System::Object*>* eventMediaPlans; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISEDATAASSET__CTOR_OFFSET))(this);
		}
	};
}
