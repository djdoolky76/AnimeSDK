#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AnimationEventSoundAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C7AF30)
#define MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C7AF40)
#define MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_WRITE_OFFSET UNITYSDK_OFFSET(0x18C7B190)
#define MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7B310)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationEventSoundAction_OMANCEEFDCM_TypeDefinitionIndex = 87633;

	class AnimationEventSoundAction_OMANCEEFDCM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AnimationEventSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimationEventSoundAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AnimationEventSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationEventSoundAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTSOUNDACTION_OMANCEEFDCM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
