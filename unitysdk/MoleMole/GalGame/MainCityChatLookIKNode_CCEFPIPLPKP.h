#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatLookIKNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x172569E0)
#define MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x172569F0)
#define MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_WRITE_OFFSET UNITYSDK_OFFSET(0x17256F80)
#define MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x172572C0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatLookIKNode_CCEFPIPLPKP_TypeDefinitionIndex = 72551;

	class MainCityChatLookIKNode_CCEFPIPLPKP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatLookIKNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatLookIKNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatLookIKNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatLookIKNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATLOOKIKNODE_CCEFPIPLPKP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
