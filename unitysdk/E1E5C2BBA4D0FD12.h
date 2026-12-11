#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"

namespace System { template <typename T> class Func_1; }

#define E1E5C2BBA4D0FD12_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0x8ED6EA0)
#define E1E5C2BBA4D0FD12_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x8ED6E60)
#define E1E5C2BBA4D0FD12_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0x8ED6E90)
#define E1E5C2BBA4D0FD12_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0x8ED6E80)
#define E1E5C2BBA4D0FD12__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED6F80)

inline static constexpr unsigned int E1E5C2BBA4D0FD12_TypeDefinitionIndex = 21749;

class E1E5C2BBA4D0FD12 : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* F440A6631A8EF617; // 0x10
	::System::Func_1<::UnityEngine::Vector3>* ABBDDE63F33BD281; // 0x18

	::System::Void _ctor(::System::Func_1<::System::Boolean>* B6958CDAF806BD87, ::System::Func_1<::UnityEngine::Vector3>* B144AA9E68D55AA8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Func_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + E1E5C2BBA4D0FD12__CTOR_OFFSET))(this, B6958CDAF806BD87, B144AA9E68D55AA8);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1E5C2BBA4D0FD12_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E1E5C2BBA4D0FD12_F93A652DB2833EC8_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + E1E5C2BBA4D0FD12_EB66DCB71D8B799F_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E1E5C2BBA4D0FD12_AC6F817A1447E634_OFFSET))(this);
	}
};
