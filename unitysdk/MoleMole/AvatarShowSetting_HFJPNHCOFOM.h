#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AvatarShowSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16BCD710)
#define MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16BCD720)
#define MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_WRITE_OFFSET UNITYSDK_OFFSET(0x16BCDD60)
#define MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM__CTOR_OFFSET UNITYSDK_OFFSET(0x16BCE0F0)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarShowSetting_HFJPNHCOFOM_TypeDefinitionIndex = 47230;

	class AvatarShowSetting_HFJPNHCOFOM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AvatarShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AvatarShowSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AvatarShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AvatarShowSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_HFJPNHCOFOM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
