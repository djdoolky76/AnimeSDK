#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectSelfAttachPoint; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x19559F20)
#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x19559F30)
#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1955A000)
#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1955A0B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectSelfAttachPoint_MNNJEDLGGFJ_TypeDefinitionIndex = 71594;

	class MonoEffectSelfAttachPoint_MNNJEDLGGFJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectSelfAttachPoint*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectSelfAttachPoint*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectSelfAttachPoint*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectSelfAttachPoint*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_MNNJEDLGGFJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
