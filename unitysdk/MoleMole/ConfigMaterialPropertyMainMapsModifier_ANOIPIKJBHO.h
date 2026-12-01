#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyMainMapsModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DCC1000)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCC1010)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_WRITE_OFFSET UNITYSDK_OFFSET(0x1DCC5F00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCC8DE0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyMainMapsModifier_ANOIPIKJBHO_TypeDefinitionIndex = 52088;

	class ConfigMaterialPropertyMainMapsModifier_ANOIPIKJBHO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyMainMapsModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyMainMapsModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyMainMapsModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyMainMapsModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_ANOIPIKJBHO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
