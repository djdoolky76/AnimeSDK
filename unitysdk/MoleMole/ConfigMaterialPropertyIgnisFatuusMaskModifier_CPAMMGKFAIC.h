#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyIgnisFatuusMaskModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C292AD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C292AE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_WRITE_OFFSET UNITYSDK_OFFSET(0x1C293790)
#define MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C293ED0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyIgnisFatuusMaskModifier_CPAMMGKFAIC_TypeDefinitionIndex = 96983;

	class ConfigMaterialPropertyIgnisFatuusMaskModifier_CPAMMGKFAIC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyIgnisFatuusMaskModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyIgnisFatuusMaskModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyIgnisFatuusMaskModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyIgnisFatuusMaskModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYIGNISFATUUSMASKMODIFIER_CPAMMGKFAIC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
