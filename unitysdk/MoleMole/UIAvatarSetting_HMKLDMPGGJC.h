#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAvatarSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BA20320)
#define MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BA20330)
#define MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_WRITE_OFFSET UNITYSDK_OFFSET(0x1BA20660)
#define MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA20860)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarSetting_HMKLDMPGGJC_TypeDefinitionIndex = 71925;

	class UIAvatarSetting_HMKLDMPGGJC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAvatarSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAvatarSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAvatarSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSETTING_HMKLDMPGGJC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
