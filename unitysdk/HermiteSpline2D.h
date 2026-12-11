#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spline2D.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HERMITESPLINE2D_BUILD_OFFSET UNITYSDK_OFFSET(0xACAE080)
#define HERMITESPLINE2D_GET_HERMITEALPHA_OFFSET UNITYSDK_OFFSET(0xACAE790)
#define HERMITESPLINE2D_SET_HERMITEALPHA_OFFSET UNITYSDK_OFFSET(0xACAE770)
#define HERMITESPLINE2D__CTOR_OFFSET UNITYSDK_OFFSET(0xACAE7A0)

inline static constexpr unsigned int HermiteSpline2D_TypeDefinitionIndex = 4826;

class HermiteSpline2D : public ::Spline2D
{
public:
	::System::Single _hermitAlpha; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HERMITESPLINE2D__CTOR_OFFSET))(this);
	}

	::System::Void Build(::System::Boolean E89C1E19820CF60F, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& FA029FF6F29EED66)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + HERMITESPLINE2D_BUILD_OFFSET))(this, E89C1E19820CF60F, FA029FF6F29EED66);
	}

	::System::Void set_hermiteAlpha(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HERMITESPLINE2D_SET_HERMITEALPHA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_hermiteAlpha()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HERMITESPLINE2D_GET_HERMITEALPHA_OFFSET))(this);
	}
};
