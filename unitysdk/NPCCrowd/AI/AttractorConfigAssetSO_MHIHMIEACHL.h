#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NPCCrowd::AI { class AttractorConfigAssetSO; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xE555A10)
#define NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_READMEMBER_OFFSET UNITYSDK_OFFSET(0xE555A20)
#define NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_WRITE_OFFSET UNITYSDK_OFFSET(0xE555D30)
#define NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL__CTOR_OFFSET UNITYSDK_OFFSET(0xE555F10)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorConfigAssetSO_MHIHMIEACHL_TypeDefinitionIndex = 45786;

	class AttractorConfigAssetSO_MHIHMIEACHL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NPCCrowd::AI::AttractorConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorConfigAssetSO*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NPCCrowd::AI::AttractorConfigAssetSO*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorConfigAssetSO*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORCONFIGASSETSO_MHIHMIEACHL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
