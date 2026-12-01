#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class BranchItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B92FBA0)
#define MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B92FBB0)
#define MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_WRITE_OFFSET UNITYSDK_OFFSET(0x1B92FE00)
#define MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B92FF80)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int BranchItem_GKFKFBINMIP_TypeDefinitionIndex = 66426;

	class BranchItem_GKFKFBINMIP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::BranchItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::BranchItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::BranchItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::BranchItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_BRANCHITEM_GKFKFBINMIP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
