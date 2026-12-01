#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneForbidRotation; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1451CBF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1451CC00)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_WRITE_OFFSET UNITYSDK_OFFSET(0x1451D230)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1451D5D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneForbidRotation_EPGIKPLDNCL_TypeDefinitionIndex = 50358;

	class AnimatorZoneForbidRotation_EPGIKPLDNCL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneForbidRotation*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForbidRotation*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneForbidRotation*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForbidRotation*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_EPGIKPLDNCL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
