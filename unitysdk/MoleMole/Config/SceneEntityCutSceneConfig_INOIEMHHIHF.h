#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class SceneEntityCutSceneConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D177800)
#define MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D177810)
#define MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_WRITE_OFFSET UNITYSDK_OFFSET(0x1D177DA0)
#define MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1780E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneEntityCutSceneConfig_INOIEMHHIHF_TypeDefinitionIndex = 73672;

	class SceneEntityCutSceneConfig_INOIEMHHIHF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::SceneEntityCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SceneEntityCutSceneConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::SceneEntityCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneEntityCutSceneConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEENTITYCUTSCENECONFIG_INOIEMHHIHF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
