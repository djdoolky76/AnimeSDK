#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::HollowChessboard { class ParticleSection_Config; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD3BA40)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD3BA50)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD3BB20)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3BBD0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ParticleSection_Config_ADBDBKEBDNC_TypeDefinitionIndex = 76592;

	class ParticleSection_Config_ADBDBKEBDNC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::HollowChessboard::ParticleSection_Config*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::ParticleSection_Config*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::HollowChessboard::ParticleSection_Config*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::ParticleSection_Config*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_CONFIG_ADBDBKEBDNC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
