#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SPLINEDRAWER_BUILD_OFFSET UNITYSDK_OFFSET(0x8B66080)
#define SPLINEDRAWER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8B666E0)
#define SPLINEDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0x8B665A0)

inline static constexpr unsigned int SplineDrawer_TypeDefinitionIndex = 20575;

class SplineDrawer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* points; // 0x20
	::System::Single HermiteAlpha; // 0x28
	::System::Single BezierFactor; // 0x2C
	::System::Boolean isClosed; // 0x30
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* BSplinePoints; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* CutmullRomSplinePoints; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* HermiteSplinePoints; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* BezierSplinePoints; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPLINEDRAWER__CTOR_OFFSET))(this);
	}

	::System::Void Build()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPLINEDRAWER_BUILD_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPLINEDRAWER_ONDRAWGIZMOS_OFFSET))(this);
	}
};
