#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class DitherConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC5E4E0)
#define MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC5E4F0)
#define MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC5EDB0)
#define MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5F2B0)

namespace MoleMole
{
	inline static constexpr unsigned int DitherConfig_OPLBNLDAEGN_TypeDefinitionIndex = 44709;

	class DitherConfig_OPLBNLDAEGN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::DitherConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::DitherConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::DitherConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::DitherConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_DITHERCONFIG_OPLBNLDAEGN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
