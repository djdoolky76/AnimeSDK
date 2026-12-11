#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E71B25FFC62A4C67_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xCFAFA70)
#define E71B25FFC62A4C67_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xCFAFBB0)
#define E71B25FFC62A4C67_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xCFAFBA0)
#define E71B25FFC62A4C67_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xCFAFB90)
#define E71B25FFC62A4C67__CTOR_OFFSET UNITYSDK_OFFSET(0xCFAFC30)

inline static constexpr unsigned int E71B25FFC62A4C67_TypeDefinitionIndex = 17052;

class E71B25FFC62A4C67 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E71B25FFC62A4C67__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E71B25FFC62A4C67_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E71B25FFC62A4C67_F93A652DB2833EC8_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + E71B25FFC62A4C67_EB66DCB71D8B799F_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E71B25FFC62A4C67_ADED86E8121898D5_OFFSET))(this);
	}
};
