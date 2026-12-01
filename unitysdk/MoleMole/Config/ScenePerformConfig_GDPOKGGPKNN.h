#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ScenePerformConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8A8810)
#define MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A8820)
#define MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_WRITE_OFFSET UNITYSDK_OFFSET(0x1D8A8C80)
#define MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8A8F70)
#define MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A8F30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScenePerformConfig_GDPOKGGPKNN_TypeDefinitionIndex = 70855;

	class ScenePerformConfig_GDPOKGGPKNN
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ScenePerformConfig_GDPOKGGPKNN_TypeDefinitionIndex)->GetStaticField(0x52260);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ScenePerformConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ScenePerformConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ScenePerformConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScenePerformConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPERFORMCONFIG_GDPOKGGPKNN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
