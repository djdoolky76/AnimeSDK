#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class ConfigMainCityObject;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define CONFIGMAINCITYOBJECT_OALHHIPLBGM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x191DF600)
#define CONFIGMAINCITYOBJECT_OALHHIPLBGM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x191DF610)
#define CONFIGMAINCITYOBJECT_OALHHIPLBGM_WRITE_OFFSET UNITYSDK_OFFSET(0x191DF7A0)
#define CONFIGMAINCITYOBJECT_OALHHIPLBGM__CTOR_OFFSET UNITYSDK_OFFSET(0x191DF8C0)

inline static constexpr unsigned int ConfigMainCityObject_OALHHIPLBGM_TypeDefinitionIndex = 65918;

class ConfigMainCityObject_OALHHIPLBGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMAINCITYOBJECT_OALHHIPLBGM__CTOR_OFFSET))(this);
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMAINCITYOBJECT_OALHHIPLBGM_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::ConfigMainCityObject*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ConfigMainCityObject*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + CONFIGMAINCITYOBJECT_OALHHIPLBGM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::ConfigMainCityObject*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigMainCityObject*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + CONFIGMAINCITYOBJECT_OALHHIPLBGM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
