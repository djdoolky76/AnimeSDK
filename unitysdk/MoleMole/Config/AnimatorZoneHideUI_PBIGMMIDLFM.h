#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneHideUI; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C95CA0)
#define MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C95CB0)
#define MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_WRITE_OFFSET UNITYSDK_OFFSET(0x18C96380)
#define MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x18C96770)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneHideUI_PBIGMMIDLFM_TypeDefinitionIndex = 55548;

	class AnimatorZoneHideUI_PBIGMMIDLFM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneHideUI*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneHideUI*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneHideUI*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneHideUI*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHIDEUI_PBIGMMIDLFM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
