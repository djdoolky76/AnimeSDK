#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class SceneAvatarCutSceneConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125CAD80)
#define MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125CAD90)
#define MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_WRITE_OFFSET UNITYSDK_OFFSET(0x125CAFE0)
#define MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM__CTOR_OFFSET UNITYSDK_OFFSET(0x125CB160)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneAvatarCutSceneConfig_IEPDOCFKCEM_TypeDefinitionIndex = 44531;

	class SceneAvatarCutSceneConfig_IEPDOCFKCEM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::SceneAvatarCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SceneAvatarCutSceneConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::SceneAvatarCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneAvatarCutSceneConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEAVATARCUTSCENECONFIG_IEPDOCFKCEM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
