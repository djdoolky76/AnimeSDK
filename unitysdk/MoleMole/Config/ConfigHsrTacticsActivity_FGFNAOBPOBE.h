#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHsrTacticsActivity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1D7580)
#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1D7590)
#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1D7730)
#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1D7850)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHsrTacticsActivity_FGFNAOBPOBE_TypeDefinitionIndex = 80673;

	class ConfigHsrTacticsActivity_FGFNAOBPOBE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHsrTacticsActivity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsActivity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHsrTacticsActivity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsActivity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY_FGFNAOBPOBE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
