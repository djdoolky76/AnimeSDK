#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class SkillCharacterAnimatorZoneData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17277280)
#define MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17277290)
#define MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_WRITE_OFFSET UNITYSDK_OFFSET(0x17277360)
#define MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x17277410)

namespace MoleMole
{
	inline static constexpr unsigned int SkillCharacterAnimatorZoneData_LHCKLKGEBLH_TypeDefinitionIndex = 75644;

	class SkillCharacterAnimatorZoneData_LHCKLKGEBLH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SkillCharacterAnimatorZoneData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SkillCharacterAnimatorZoneData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SkillCharacterAnimatorZoneData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SkillCharacterAnimatorZoneData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLCHARACTERANIMATORZONEDATA_LHCKLKGEBLH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
