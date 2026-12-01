#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyMatCapModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C15CD90)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C15CDA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_WRITE_OFFSET UNITYSDK_OFFSET(0x1C15F310)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C160990)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyMatCapModifier_JJMJDLLEDCP_TypeDefinitionIndex = 55221;

	class ConfigMaterialPropertyMatCapModifier_JJMJDLLEDCP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyMatCapModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyMatCapModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyMatCapModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyMatCapModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_JJMJDLLEDCP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
