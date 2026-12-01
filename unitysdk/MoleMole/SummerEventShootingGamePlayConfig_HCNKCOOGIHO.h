#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class SummerEventShootingGamePlayConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17277900)
#define MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17277910)
#define MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_WRITE_OFFSET UNITYSDK_OFFSET(0x17277F60)
#define MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17278310)

namespace MoleMole
{
	inline static constexpr unsigned int SummerEventShootingGamePlayConfig_HCNKCOOGIHO_TypeDefinitionIndex = 75719;

	class SummerEventShootingGamePlayConfig_HCNKCOOGIHO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SummerEventShootingGamePlayConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SummerEventShootingGamePlayConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SummerEventShootingGamePlayConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SummerEventShootingGamePlayConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMEREVENTSHOOTINGGAMEPLAYCONFIG_HCNKCOOGIHO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
