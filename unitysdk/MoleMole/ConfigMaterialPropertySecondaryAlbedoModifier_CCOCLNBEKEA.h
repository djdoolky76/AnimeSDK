#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertySecondaryAlbedoModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1F9E90)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F9EA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1FB4C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1FC1E0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertySecondaryAlbedoModifier_CCOCLNBEKEA_TypeDefinitionIndex = 43721;

	class ConfigMaterialPropertySecondaryAlbedoModifier_CCOCLNBEKEA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertySecondaryAlbedoModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertySecondaryAlbedoModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertySecondaryAlbedoModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertySecondaryAlbedoModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSECONDARYALBEDOMODIFIER_CCOCLNBEKEA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
