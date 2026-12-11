#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PointSky_Base.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POINTSKY_BOX_GETPOINTSONSPHERE_OFFSET UNITYSDK_OFFSET(0xB9B8E20)
#define POINTSKY_BOX_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xB9B91A0)
#define POINTSKY_BOX_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9B9740)
#define POINTSKY_BOX__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B9710)
#define POINTSKY_BOX___IFIXBASEPROXY_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xB9B9730)

inline static constexpr unsigned int PointSky_Box_TypeDefinitionIndex = 1048;

class PointSky_Box : public ::PointSky_Base
{
public:
	::UnityEngine::Vector3Int density; // 0xA0
	::System::Single randomness; // 0xAC
	::UnityEngine::Vector3 boundMin; // 0xB0
	::UnityEngine::Vector3 boundMax; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BOX__CTOR_OFFSET))(this);
	}

	static ::Il2CppArray<::UnityEngine::Vector3>* GetPointsOnSphere(::System::Int32 FE6160C56CD6FF71)
	{
		return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + POINTSKY_BOX_GETPOINTSONSPHERE_OFFSET))(FE6160C56CD6FF71);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GetPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BOX_GETPOINTS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* __iFixBaseProxy_GetPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BOX___IFIXBASEPROXY_GETPOINTS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BOX_UPDATE_OFFSET))(this);
	}
};
