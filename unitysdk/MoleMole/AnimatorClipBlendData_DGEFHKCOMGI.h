#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AnimatorClipBlendData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16BCC810)
#define MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16BCC820)
#define MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_WRITE_OFFSET UNITYSDK_OFFSET(0x16BCCC70)
#define MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x16BCCF00)

namespace MoleMole
{
	inline static constexpr unsigned int AnimatorClipBlendData_DGEFHKCOMGI_TypeDefinitionIndex = 83634;

	class AnimatorClipBlendData_DGEFHKCOMGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AnimatorClipBlendData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimatorClipBlendData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AnimatorClipBlendData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimatorClipBlendData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORCLIPBLENDDATA_DGEFHKCOMGI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
