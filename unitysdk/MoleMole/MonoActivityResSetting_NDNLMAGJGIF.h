#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoActivityResSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1649F670)
#define MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1649F680)
#define MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_WRITE_OFFSET UNITYSDK_OFFSET(0x1649F8D0)
#define MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1649FA50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoActivityResSetting_NDNLMAGJGIF_TypeDefinitionIndex = 76111;

	class MonoActivityResSetting_NDNLMAGJGIF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoActivityResSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoActivityResSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoActivityResSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoActivityResSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYRESSETTING_NDNLMAGJGIF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
