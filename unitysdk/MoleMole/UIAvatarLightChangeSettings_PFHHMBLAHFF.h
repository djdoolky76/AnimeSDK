#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAvatarLightChangeSettings.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C3841B0)
#define MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C3841C0)
#define MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_WRITE_OFFSET UNITYSDK_OFFSET(0x1C3843E0)
#define MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C384530)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarLightChangeSettings_PFHHMBLAHFF_TypeDefinitionIndex = 94290;

	class UIAvatarLightChangeSettings_PFHHMBLAHFF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAvatarLightChangeSettings& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAvatarLightChangeSettings&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAvatarLightChangeSettings& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightChangeSettings&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTCHANGESETTINGS_PFHHMBLAHFF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
