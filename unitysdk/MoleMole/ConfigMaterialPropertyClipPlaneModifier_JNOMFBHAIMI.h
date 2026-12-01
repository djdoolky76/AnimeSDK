#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigMaterialPropertyClipPlaneModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA6ED00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA6ED10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA6FF50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA709E0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyClipPlaneModifier_JNOMFBHAIMI_TypeDefinitionIndex = 87567;

	class ConfigMaterialPropertyClipPlaneModifier_JNOMFBHAIMI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigMaterialPropertyClipPlaneModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyClipPlaneModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigMaterialPropertyClipPlaneModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigMaterialPropertyClipPlaneModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_JNOMFBHAIMI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
