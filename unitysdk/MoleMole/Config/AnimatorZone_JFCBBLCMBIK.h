#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C92B40)
#define MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C92B50)
#define MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_WRITE_OFFSET UNITYSDK_OFFSET(0x18C92F00)
#define MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK__CTOR_OFFSET UNITYSDK_OFFSET(0x18C93130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZone_JFCBBLCMBIK_TypeDefinitionIndex = 88661;

	class AnimatorZone_JFCBBLCMBIK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONE_JFCBBLCMBIK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
