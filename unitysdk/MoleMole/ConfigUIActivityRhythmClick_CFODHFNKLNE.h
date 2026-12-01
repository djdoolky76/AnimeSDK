#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUIActivityRhythmClick; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x19506AC0)
#define MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x19506AD0)
#define MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_WRITE_OFFSET UNITYSDK_OFFSET(0x19506C60)
#define MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE__CTOR_OFFSET UNITYSDK_OFFSET(0x19506D80)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIActivityRhythmClick_CFODHFNKLNE_TypeDefinitionIndex = 89289;

	class ConfigUIActivityRhythmClick_CFODHFNKLNE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUIActivityRhythmClick*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUIActivityRhythmClick*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUIActivityRhythmClick*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIActivityRhythmClick*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIACTIVITYRHYTHMCLICK_CFODHFNKLNE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
