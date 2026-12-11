#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A8F614517D88F7AD_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xA8981D0)
#define A8F614517D88F7AD_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xA898280)
#define A8F614517D88F7AD_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xA898290)
#define A8F614517D88F7AD_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xA8981C0)
#define A8F614517D88F7AD__CTOR_OFFSET UNITYSDK_OFFSET(0xA8982A0)

inline static constexpr unsigned int A8F614517D88F7AD_TypeDefinitionIndex = 3400;

class A8F614517D88F7AD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F614517D88F7AD__CTOR_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F614517D88F7AD_F93A652DB2833EC8_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F614517D88F7AD_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F614517D88F7AD_ADED86E8121898D5_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F614517D88F7AD_EB66DCB71D8B799F_OFFSET))(this);
	}
};
