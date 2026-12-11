#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spline2D.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEZIERSPLINE2D_BUILD_OFFSET UNITYSDK_OFFSET(0xA877F70)
#define BEZIERSPLINE2D_CUBICBEZIER_OFFSET UNITYSDK_OFFSET(0xA878B10)
#define BEZIERSPLINE2D_GET_BEZIERFACTOR_OFFSET UNITYSDK_OFFSET(0xA877F60)
#define BEZIERSPLINE2D_SET_BEZIERFACTOR_OFFSET UNITYSDK_OFFSET(0xA877F40)
#define BEZIERSPLINE2D__CTOR_OFFSET UNITYSDK_OFFSET(0xA877E60)

inline static constexpr unsigned int BezierSpline2D_TypeDefinitionIndex = 3339;

class BezierSpline2D : public ::Spline2D
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* bezierNodes; // 0x20
	::System::Single _bezierFactor; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERSPLINE2D__CTOR_OFFSET))(this);
	}

	::System::Void set_bezierFactor(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BEZIERSPLINE2D_SET_BEZIERFACTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_bezierFactor()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERSPLINE2D_GET_BEZIERFACTOR_OFFSET))(this);
	}

	::System::Void Build(::System::Boolean E89C1E19820CF60F, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& FA029FF6F29EED66)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + BEZIERSPLINE2D_BUILD_OFFSET))(this, E89C1E19820CF60F, FA029FF6F29EED66);
	}

	::UnityEngine::Vector2 CubicBezier(::System::Single E593720934ACDA9A, ::UnityEngine::Vector2 E9FAFB340516CF72, ::UnityEngine::Vector2 F21A17B177942AF7, ::UnityEngine::Vector2 E61E9154D7DC1815, ::UnityEngine::Vector2 F0E177F4603B454D)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BEZIERSPLINE2D_CUBICBEZIER_OFFSET))(this, E593720934ACDA9A, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
	}
};
