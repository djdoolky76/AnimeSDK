#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"

#define A59A7ED1CF78E4B6_A357FFBEDD8D29E5_OFFSET UNITYSDK_OFFSET(0x862C170)
#define A59A7ED1CF78E4B6_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0x862C290)
#define A59A7ED1CF78E4B6_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x862C260)
#define A59A7ED1CF78E4B6_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0x862C160)
#define A59A7ED1CF78E4B6_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0x862C250)
#define A59A7ED1CF78E4B6__CTOR_OFFSET UNITYSDK_OFFSET(0x862C280)

inline static constexpr unsigned int A59A7ED1CF78E4B6_TypeDefinitionIndex = 219;

class A59A7ED1CF78E4B6 : public ::System::Object
{
public:
	::System::Int32 E30896D66DFFF2A8; // 0x10
	::System::Boolean EDC4F5F220FF7107; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 B3B7FB15992BB914; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6_EB66DCB71D8B799F_OFFSET))(this);
	}

	::System::Void A357FFBEDD8D29E5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6_A357FFBEDD8D29E5_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6_F93A652DB2833EC8_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6_ADED86E8121898D5_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A59A7ED1CF78E4B6_AC6F817A1447E634_OFFSET))(this);
	}
};
