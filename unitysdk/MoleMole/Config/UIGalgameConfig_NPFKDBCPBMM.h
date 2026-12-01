#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class UIGalgameConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC4AE40)
#define MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC4AE50)
#define MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC4B0D0)
#define MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC4B280)

namespace MoleMole::Config
{
	inline static constexpr unsigned int UIGalgameConfig_NPFKDBCPBMM_TypeDefinitionIndex = 85727;

	class UIGalgameConfig_NPFKDBCPBMM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::UIGalgameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::UIGalgameConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::UIGalgameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::UIGalgameConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UIGALGAMECONFIG_NPFKDBCPBMM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
