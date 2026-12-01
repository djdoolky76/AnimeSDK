#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalWhiteSwitchSceneNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x150FF990)
#define MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x150FF9A0)
#define MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_WRITE_OFFSET UNITYSDK_OFFSET(0x150FFFD0)
#define MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x151003D0)
#define MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15100390)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalWhiteSwitchSceneNode_JJFMBBGPOJK_TypeDefinitionIndex = 61227;

	class GalWhiteSwitchSceneNode_JJFMBBGPOJK
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalWhiteSwitchSceneNode_JJFMBBGPOJK_TypeDefinitionIndex)->GetStaticField(0x55BF0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalWhiteSwitchSceneNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalWhiteSwitchSceneNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalWhiteSwitchSceneNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalWhiteSwitchSceneNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALWHITESWITCHSCENENODE_JJFMBBGPOJK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
