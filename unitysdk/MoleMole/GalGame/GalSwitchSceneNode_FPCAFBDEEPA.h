#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSwitchSceneNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13179E00)
#define MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13179E10)
#define MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_WRITE_OFFSET UNITYSDK_OFFSET(0x1317A440)
#define MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1317A840)
#define MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1317A800)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSwitchSceneNode_FPCAFBDEEPA_TypeDefinitionIndex = 75894;

	class GalSwitchSceneNode_FPCAFBDEEPA
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalSwitchSceneNode_FPCAFBDEEPA_TypeDefinitionIndex)->GetStaticField(0x53510);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSwitchSceneNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSwitchSceneNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSwitchSceneNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSwitchSceneNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENENODE_FPCAFBDEEPA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
