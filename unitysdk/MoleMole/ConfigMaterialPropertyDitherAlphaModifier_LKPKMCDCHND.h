#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyDitherAlphaModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8ECFD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8ECFE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8EDF30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8EE800)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyDitherAlphaModifier_LKPKMCDCHND_TypeDefinitionIndex = 78571;

	class ConfigMaterialPropertyDitherAlphaModifier_LKPKMCDCHND
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyDitherAlphaModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyDitherAlphaModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyDitherAlphaModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyDitherAlphaModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_LKPKMCDCHND_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
