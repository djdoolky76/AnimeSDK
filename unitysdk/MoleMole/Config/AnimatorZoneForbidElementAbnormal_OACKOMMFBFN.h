#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneForbidElementAbnormal; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4C7210)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4C7220)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4C7670)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4C7900)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneForbidElementAbnormal_OACKOMMFBFN_TypeDefinitionIndex = 65966;

	class AnimatorZoneForbidElementAbnormal_OACKOMMFBFN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneForbidElementAbnormal*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForbidElementAbnormal*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneForbidElementAbnormal*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForbidElementAbnormal*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDELEMENTABNORMAL_OACKOMMFBFN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
