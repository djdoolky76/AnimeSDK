#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityMultiChatNPCEnterAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1343BD30)
#define MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1343BD40)
#define MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_WRITE_OFFSET UNITYSDK_OFFSET(0x1343BED0)
#define MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1343BFF0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityMultiChatNPCEnterAction_DHEOCBEGPBC_TypeDefinitionIndex = 68382;

	class MainCityMultiChatNPCEnterAction_DHEOCBEGPBC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityMultiChatNPCEnterAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityMultiChatNPCEnterAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityMultiChatNPCEnterAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityMultiChatNPCEnterAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYMULTICHATNPCENTERACTION_DHEOCBEGPBC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
