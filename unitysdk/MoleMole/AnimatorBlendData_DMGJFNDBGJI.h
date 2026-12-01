#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AnimatorBlendData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x159DD550)
#define MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x159DD560)
#define MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_WRITE_OFFSET UNITYSDK_OFFSET(0x159DD6F0)
#define MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI__CTOR_OFFSET UNITYSDK_OFFSET(0x159DD810)

namespace MoleMole
{
	inline static constexpr unsigned int AnimatorBlendData_DMGJFNDBGJI_TypeDefinitionIndex = 48618;

	class AnimatorBlendData_DMGJFNDBGJI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AnimatorBlendData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimatorBlendData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AnimatorBlendData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimatorBlendData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDDATA_DMGJFNDBGJI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
