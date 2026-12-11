#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spline2D.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CATMULLROMSPLINE2D_BUILD_OFFSET UNITYSDK_OFFSET(0xD3F0360)
#define CATMULLROMSPLINE2D__CTOR_OFFSET UNITYSDK_OFFSET(0xD3F0300)

inline static constexpr unsigned int CatmullRomSpline2D_TypeDefinitionIndex = 18374;

class CatmullRomSpline2D : public ::Spline2D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CATMULLROMSPLINE2D__CTOR_OFFSET))(this);
	}

	::System::Void Build(::System::Boolean E89C1E19820CF60F, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& FA029FF6F29EED66)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + CATMULLROMSPLINE2D_BUILD_OFFSET))(this, E89C1E19820CF60F, FA029FF6F29EED66);
	}
};
