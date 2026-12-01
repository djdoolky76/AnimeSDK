#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertySceneEmissionModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC586B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC586C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC59760)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5A0E0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertySceneEmissionModifier_NLBNOOFGLKN_TypeDefinitionIndex = 91397;

	class ConfigMaterialPropertySceneEmissionModifier_NLBNOOFGLKN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertySceneEmissionModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertySceneEmissionModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertySceneEmissionModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertySceneEmissionModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_NLBNOOFGLKN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
