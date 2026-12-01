#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NPCCrowd::AI { class ReactionConfigAssetSO; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x120A1960)
#define NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x120A1970)
#define NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_WRITE_OFFSET UNITYSDK_OFFSET(0x120A1B00)
#define NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x120A1C20)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int ReactionConfigAssetSO_NNFCGHLOPJD_TypeDefinitionIndex = 42178;

	class ReactionConfigAssetSO_NNFCGHLOPJD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NPCCrowd::AI::ReactionConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::ReactionConfigAssetSO*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NPCCrowd::AI::ReactionConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::ReactionConfigAssetSO*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_REACTIONCONFIGASSETSO_NNFCGHLOPJD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
