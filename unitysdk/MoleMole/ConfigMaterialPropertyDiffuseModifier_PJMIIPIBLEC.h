#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyDiffuseModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D502BC0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D502BD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_WRITE_OFFSET UNITYSDK_OFFSET(0x1D5039D0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5041E0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyDiffuseModifier_PJMIIPIBLEC_TypeDefinitionIndex = 49120;

	class ConfigMaterialPropertyDiffuseModifier_PJMIIPIBLEC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyDiffuseModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyDiffuseModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyDiffuseModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyDiffuseModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDIFFUSEMODIFIER_PJMIIPIBLEC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
