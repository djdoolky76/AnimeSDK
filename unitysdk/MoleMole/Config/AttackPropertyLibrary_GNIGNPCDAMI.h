#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AttackPropertyLibrary; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BC91BC0)
#define MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BC91BD0)
#define MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_WRITE_OFFSET UNITYSDK_OFFSET(0x1BC91E20)
#define MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC91FA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AttackPropertyLibrary_GNIGNPCDAMI_TypeDefinitionIndex = 59628;

	class AttackPropertyLibrary_GNIGNPCDAMI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AttackPropertyLibrary*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AttackPropertyLibrary*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AttackPropertyLibrary*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AttackPropertyLibrary*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPROPERTYLIBRARY_GNIGNPCDAMI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
