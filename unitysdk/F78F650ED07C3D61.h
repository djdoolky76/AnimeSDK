#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"

namespace System { template <typename T> class Func_1; }

#define F78F650ED07C3D61_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xB861D40)
#define F78F650ED07C3D61_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB861E20)
#define F78F650ED07C3D61_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xB861D30)
#define F78F650ED07C3D61_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xB861E10)
#define F78F650ED07C3D61__CTOR_OFFSET UNITYSDK_OFFSET(0xB861E00)

inline static constexpr unsigned int F78F650ED07C3D61_TypeDefinitionIndex = 9122;

class F78F650ED07C3D61 : public ::System::Object
{
public:
	::System::Func_1<::UnityEngine::Vector3>* BD26EFCFD3042D64; // 0x10

	::System::Void _ctor(::System::Func_1<::UnityEngine::Vector3>* F7412091E2D52E1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F78F650ED07C3D61__CTOR_OFFSET))(this, F7412091E2D52E1A);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + F78F650ED07C3D61_EB66DCB71D8B799F_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F78F650ED07C3D61_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F78F650ED07C3D61_F93A652DB2833EC8_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F78F650ED07C3D61_ADED86E8121898D5_OFFSET))(this);
	}
};
