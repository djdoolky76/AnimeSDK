#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C12DC40)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C12DC50)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_WRITE_OFFSET UNITYSDK_OFFSET(0x1C12DDE0)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12DF00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMaterialPropertyModifierMap_MNGKJOHIFBK_TypeDefinitionIndex = 89989;

	class ConfigMaterialPropertyModifierMap_MNGKJOHIFBK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigMaterialPropertyModifierMap*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigMaterialPropertyModifierMap*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYMODIFIERMAP_MNGKJOHIFBK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
