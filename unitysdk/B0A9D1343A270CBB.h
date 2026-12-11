#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"

#define B0A9D1343A270CBB_A357FFBEDD8D29E5_OFFSET UNITYSDK_OFFSET(0xC2C7650)
#define B0A9D1343A270CBB_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xC2C78E0)
#define B0A9D1343A270CBB_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xC2C7630)
#define B0A9D1343A270CBB_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xC2C78C0)
#define B0A9D1343A270CBB_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xC2C79A0)
#define B0A9D1343A270CBB__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C78D0)

inline static constexpr unsigned int B0A9D1343A270CBB_TypeDefinitionIndex = 12187;

class B0A9D1343A270CBB : public ::System::Object
{
public:
	::UnityEngine::Vector3 A3500F0BC34EB15C; // 0x10
	::System::Int32 E30896D66DFFF2A8; // 0x1C
	::System::Boolean EDC4F5F220FF7107; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB__CTOR_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Void A357FFBEDD8D29E5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB_A357FFBEDD8D29E5_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB_EB66DCB71D8B799F_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A9D1343A270CBB_F93A652DB2833EC8_OFFSET))(this);
	}
};
