#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NPCCrowd::Animation { class AnimationTransitionConfigAssetSO; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12A4AB70)
#define NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12A4AB80)
#define NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_WRITE_OFFSET UNITYSDK_OFFSET(0x12A4AD30)
#define NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA__CTOR_OFFSET UNITYSDK_OFFSET(0x12A4AE80)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationTransitionConfigAssetSO_EKGKICHHJCA_TypeDefinitionIndex = 74144;

	class AnimationTransitionConfigAssetSO_EKGKICHHJCA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NPCCrowd::Animation::AnimationTransitionConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Animation::AnimationTransitionConfigAssetSO*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NPCCrowd::Animation::AnimationTransitionConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationTransitionConfigAssetSO*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONTRANSITIONCONFIGASSETSO_EKGKICHHJCA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
