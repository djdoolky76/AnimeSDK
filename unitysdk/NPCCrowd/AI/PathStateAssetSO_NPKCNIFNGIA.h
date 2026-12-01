#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NPCCrowd::AI { class PathStateAssetSO; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xE558CE0)
#define NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_READMEMBER_OFFSET UNITYSDK_OFFSET(0xE558CF0)
#define NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_WRITE_OFFSET UNITYSDK_OFFSET(0xE559000)
#define NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA__CTOR_OFFSET UNITYSDK_OFFSET(0xE5591D0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathStateAssetSO_NPKCNIFNGIA_TypeDefinitionIndex = 43047;

	class PathStateAssetSO_NPKCNIFNGIA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NPCCrowd::AI::PathStateAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::PathStateAssetSO*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NPCCrowd::AI::PathStateAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::PathStateAssetSO*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHSTATEASSETSO_NPKCNIFNGIA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
