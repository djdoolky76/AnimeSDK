#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAvatarLightSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x186BAE10)
#define MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x186BAE20)
#define MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_WRITE_OFFSET UNITYSDK_OFFSET(0x186BBB20)
#define MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG__CTOR_OFFSET UNITYSDK_OFFSET(0x186BC2D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarLightSetting_NGAJJLDCAOG_TypeDefinitionIndex = 64145;

	class UIAvatarLightSetting_NGAJJLDCAOG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAvatarLightSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAvatarLightSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTSETTING_NGAJJLDCAOG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
