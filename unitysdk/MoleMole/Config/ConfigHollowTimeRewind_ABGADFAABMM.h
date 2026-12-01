#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowTimeRewind; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC29890)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC298A0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC29AA0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC29C20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowTimeRewind_ABGADFAABMM_TypeDefinitionIndex = 56632;

	class ConfigHollowTimeRewind_ABGADFAABMM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowTimeRewind*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowTimeRewind*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowTimeRewind*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowTimeRewind*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWTIMEREWIND_ABGADFAABMM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
