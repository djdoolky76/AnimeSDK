#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PointSky_Base.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POINTSKY_SPHERE_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xA37F3C0)
#define POINTSKY_SPHERE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA37F670)
#define POINTSKY_SPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xA37F390)
#define POINTSKY_SPHERE___IFIXBASEPROXY_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xA37F3B0)

inline static constexpr unsigned int PointSky_Sphere_TypeDefinitionIndex = 24665;

class PointSky_Sphere : public ::PointSky_Base
{
public:
	::System::Int32 totalNumber; // 0xA0
	::System::Single randomness; // 0xA4
	::System::Single radius; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_SPHERE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* __iFixBaseProxy_GetPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_SPHERE___IFIXBASEPROXY_GETPOINTS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GetPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_SPHERE_GETPOINTS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_SPHERE_UPDATE_OFFSET))(this);
	}
};
