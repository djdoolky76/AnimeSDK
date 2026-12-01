#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class SceneChessboardCutSceneConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA67000)
#define MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA67010)
#define MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA67650)
#define MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA67A50)
#define MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA67A10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneChessboardCutSceneConfig_NNCACBABPAC_TypeDefinitionIndex = 39349;

	class SceneChessboardCutSceneConfig_NNCACBABPAC
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SceneChessboardCutSceneConfig_NNCACBABPAC_TypeDefinitionIndex)->GetStaticField(0x4BA00);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::SceneChessboardCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SceneChessboardCutSceneConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::SceneChessboardCutSceneConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneChessboardCutSceneConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECHESSBOARDCUTSCENECONFIG_NNCACBABPAC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
