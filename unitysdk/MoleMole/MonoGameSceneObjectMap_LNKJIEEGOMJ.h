#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoGameSceneObjectMap; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x11883600)
#define MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x11883610)
#define MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_WRITE_OFFSET UNITYSDK_OFFSET(0x118837A0)
#define MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x118838C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGameSceneObjectMap_LNKJIEEGOMJ_TypeDefinitionIndex = 70698;

	class MonoGameSceneObjectMap_LNKJIEEGOMJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoGameSceneObjectMap*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGameSceneObjectMap*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoGameSceneObjectMap*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGameSceneObjectMap*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMESCENEOBJECTMAP_LNKJIEEGOMJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
