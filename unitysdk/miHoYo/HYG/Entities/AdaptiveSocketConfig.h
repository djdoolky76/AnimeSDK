#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_ADAPTIVESOCKETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1A580)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveSocketConfig_TypeDefinitionIndex = 21418;

	class AdaptiveSocketConfig : public ::System::Object
	{
	public:
		::System::Int32 slotId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* socketName; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag interactionType; // 0x20
		::UnityEngine::Vector3 position; // 0x24
		::UnityEngine::Vector3 rotation; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* targetSocketName; // 0x40

		::System::Void _ctor(::System::Int32 F91819856C862CCF, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayTags::GameplayTag F001312809ED3B48, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 F4C7D247EFCF8BA4, ::System::String* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESOCKETCONFIG__CTOR_OFFSET))(this, F91819856C862CCF, E72BDBB74FF9E4A2, F001312809ED3B48, AF78CCBDE604A425, F4C7D247EFCF8BA4, A729875DF9D84702);
		}
	};
}
