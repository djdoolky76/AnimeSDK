#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigAttackActiveFrameDynamicProp; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC15660)
#define MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC15670)
#define MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC16450)
#define MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC16C20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAttackActiveFrameDynamicProp_HCJCAPHEMJN_TypeDefinitionIndex = 84123;

	class ConfigAttackActiveFrameDynamicProp_HCJCAPHEMJN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGATTACKACTIVEFRAMEDYNAMICPROP_HCJCAPHEMJN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
