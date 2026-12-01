#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatCallCameraEffectNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x19542FB0)
#define MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x19542FC0)
#define MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_WRITE_OFFSET UNITYSDK_OFFSET(0x19543690)
#define MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x19543AE0)
#define MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x19543AA0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatCallCameraEffectNode_GEILCIAFKIL_TypeDefinitionIndex = 53338;

	class MainCityChatCallCameraEffectNode_GEILCIAFKIL
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MainCityChatCallCameraEffectNode_GEILCIAFKIL_TypeDefinitionIndex)->GetStaticField(0x4F8B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatCallCameraEffectNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatCallCameraEffectNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatCallCameraEffectNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatCallCameraEffectNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCALLCAMERAEFFECTNODE_GEILCIAFKIL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
