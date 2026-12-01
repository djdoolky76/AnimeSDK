#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneRenderVisible; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D157170)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D157180)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_WRITE_OFFSET UNITYSDK_OFFSET(0x1D157710)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D157A50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneRenderVisible_FKNHDEMJDGP_TypeDefinitionIndex = 59611;

	class AnimatorZoneRenderVisible_FKNHDEMJDGP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneRenderVisible*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneRenderVisible*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneRenderVisible*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneRenderVisible*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FKNHDEMJDGP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
