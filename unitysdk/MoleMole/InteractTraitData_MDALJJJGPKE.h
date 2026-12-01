#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class InteractTraitData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x153025B0)
#define MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x153025C0)
#define MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_WRITE_OFFSET UNITYSDK_OFFSET(0x153027B0)
#define MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x15302920)

namespace MoleMole
{
	inline static constexpr unsigned int InteractTraitData_MDALJJJGPKE_TypeDefinitionIndex = 65530;

	class InteractTraitData_MDALJJJGPKE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::InteractTraitData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InteractTraitData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::InteractTraitData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InteractTraitData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTTRAITDATA_MDALJJJGPKE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
