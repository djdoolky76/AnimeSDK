#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneLookIK; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16C0EEC0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16C0EED0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_WRITE_OFFSET UNITYSDK_OFFSET(0x16C0FA20)
#define MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C10080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLookIK_NIGEJKLAFLC_TypeDefinitionIndex = 46062;

	class AnimatorZoneLookIK_NIGEJKLAFLC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneLookIK*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLookIK*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneLookIK*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLookIK*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOOKIK_NIGEJKLAFLC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
