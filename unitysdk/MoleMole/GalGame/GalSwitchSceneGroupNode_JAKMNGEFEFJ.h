#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSwitchSceneGroupNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E59CA0)
#define MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E59CB0)
#define MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_WRITE_OFFSET UNITYSDK_OFFSET(0x16E5A060)
#define MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E5A2F0)
#define MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16E5A2B0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSwitchSceneGroupNode_JAKMNGEFEFJ_TypeDefinitionIndex = 66500;

	class GalSwitchSceneGroupNode_JAKMNGEFEFJ
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalSwitchSceneGroupNode_JAKMNGEFEFJ_TypeDefinitionIndex)->GetStaticField(0x550E0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSwitchSceneGroupNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSwitchSceneGroupNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSwitchSceneGroupNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSwitchSceneGroupNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHSCENEGROUPNODE_JAKMNGEFEFJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
