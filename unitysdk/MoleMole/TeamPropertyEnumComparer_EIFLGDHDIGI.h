#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TeamPropertyEnumComparer.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DDB6EE0)
#define MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DDB6EF0)
#define MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_WRITE_OFFSET UNITYSDK_OFFSET(0x1DDB6F00)
#define MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB6F10)

namespace MoleMole
{
	inline static constexpr unsigned int TeamPropertyEnumComparer_EIFLGDHDIGI_TypeDefinitionIndex = 95334;

	class TeamPropertyEnumComparer_EIFLGDHDIGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::TeamPropertyEnumComparer& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::TeamPropertyEnumComparer&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::TeamPropertyEnumComparer& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TeamPropertyEnumComparer&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_TEAMPROPERTYENUMCOMPARER_EIFLGDHDIGI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
