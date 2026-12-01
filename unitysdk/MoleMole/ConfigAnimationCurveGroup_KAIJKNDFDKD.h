#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x194F7C70)
#define MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x194F7C80)
#define MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_WRITE_OFFSET UNITYSDK_OFFSET(0x194F80D0)
#define MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD__CTOR_OFFSET UNITYSDK_OFFSET(0x194F8360)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigAnimationCurveGroup_KAIJKNDFDKD_TypeDefinitionIndex = 77772;

	class ConfigAnimationCurveGroup_KAIJKNDFDKD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigAnimationCurveGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigAnimationCurveGroup*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigAnimationCurveGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigAnimationCurveGroup*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGANIMATIONCURVEGROUP_KAIJKNDFDKD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
