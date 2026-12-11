#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionMatcherType.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCA1B530)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_GETAVATARTYPE_OFFSET UNITYSDK_OFFSET(0xCA1B410)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_GETMATCHPRIORITY_OFFSET UNITYSDK_OFFSET(0xCA1B630)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA1AF70)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_ISRABBITAVATAR_OFFSET UNITYSDK_OFFSET(0xCA1B0B0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0xCA1B1A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_TRYINIT_OFFSET UNITYSDK_OFFSET(0xCA1A9C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xCA1B150)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionMatcher_TypeDefinitionIndex = 15260;

	class DOActionMatcher : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType>** StaticGet__avatarTypes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType>**)Il2CppClass::FromTypeDefinitionIndex(DOActionMatcher_TypeDefinitionIndex)->GetStaticField(0xFE60, 2);
		}
		// static const ::System::Int32 MatchPriorityCount = 0x4; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* configID; // 0x10
		::miHoYo::HYG::DOAnimation::DOActionMatcherType type; // 0x18
		::miHoYo::HYG::Entities::AnimationConfigAvatarType avatarType; // 0x1C
		::System::Boolean isRabbitAnim; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag skeletonTag; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER__CTOR_OFFSET))(this);
		}

		::System::Void TryInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_TRYINIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsRabbitAvatar(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_ISRABBITAVATAR_OFFSET))(FA16A60531B2FF62);
		}

		::System::Boolean Match(::System::UInt32 A578C08A1191A69F, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_MATCH_OFFSET))(this, A578C08A1191A69F, F3913CF30A23712E);
		}

		::miHoYo::HYG::Entities::AnimationConfigAvatarType GetAvatarType(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::miHoYo::HYG::Entities::AnimationConfigAvatarType(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_GETAVATARTYPE_OFFSET))(this, FA16A60531B2FF62);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::DOAnimation::DOActionMatcher* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionMatcher*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Int32 GetMatchPriority(::miHoYo::HYG::DOAnimation::DOActionMatcher* FE9CFF0C3E78E58A)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DOAnimation::DOActionMatcher*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONMATCHER_GETMATCHPRIORITY_OFFSET))(FE9CFF0C3E78E58A);
		}
	};
}
