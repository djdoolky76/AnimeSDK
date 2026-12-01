#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayStoryNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x195411C0)
#define MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x195411D0)
#define MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_WRITE_OFFSET UNITYSDK_OFFSET(0x19541F00)
#define MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x195426E0)
#define MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x195426A0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayStoryNode_BCCNBFLIFDI_TypeDefinitionIndex = 43274;

	class GalPlayStoryNode_BCCNBFLIFDI
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalPlayStoryNode_BCCNBFLIFDI_TypeDefinitionIndex)->GetStaticField(0x4F8A0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYNODE_BCCNBFLIFDI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
