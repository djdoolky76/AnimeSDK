#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_VertexColorBlendMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define P3D_VERTEXCOLORBRUSH_ADDCOLOR_1_OFFSET UNITYSDK_OFFSET(0x8B72910)
#define P3D_VERTEXCOLORBRUSH_ADDCOLOR_OFFSET UNITYSDK_OFFSET(0x8B720B0)
#define P3D_VERTEXCOLORBRUSH_AVERAGE_1_OFFSET UNITYSDK_OFFSET(0x8B72ED0)
#define P3D_VERTEXCOLORBRUSH_AVERAGE_OFFSET UNITYSDK_OFFSET(0x8B72360)
#define P3D_VERTEXCOLORBRUSH_CALCULATECOLORPAINTAMOUNT_OFFSET UNITYSDK_OFFSET(0x8B72260)
#define P3D_VERTEXCOLORBRUSH_CLAMPCOLOR_1_OFFSET UNITYSDK_OFFSET(0x8B735E0)
#define P3D_VERTEXCOLORBRUSH_CLAMPCOLOR_OFFSET UNITYSDK_OFFSET(0x8B72770)
#define P3D_VERTEXCOLORBRUSH_GET_SMOOTHFACTOR_OFFSET UNITYSDK_OFFSET(0x8B72250)
#define P3D_VERTEXCOLORBRUSH_LERPCOLOR_OFFSET UNITYSDK_OFFSET(0x8B72B20)
#define P3D_VERTEXCOLORBRUSH_REPLACECOLOR_1_OFFSET UNITYSDK_OFFSET(0x8B739B0)
#define P3D_VERTEXCOLORBRUSH_REPLACECOLOR_OFFSET UNITYSDK_OFFSET(0x8B72D00)
#define P3D_VERTEXCOLORBRUSH_SUBTRACTCOLOR_1_OFFSET UNITYSDK_OFFSET(0x8B737D0)
#define P3D_VERTEXCOLORBRUSH_SUBTRACTCOLOR_OFFSET UNITYSDK_OFFSET(0x8B73390)
#define P3D_VERTEXCOLORBRUSH__CTOR_OFFSET UNITYSDK_OFFSET(0x8B735B0)

inline static constexpr unsigned int P3D_VertexColorBrush_TypeDefinitionIndex = 20602;

class P3D_VertexColorBrush : public ::System::Object
{
public:
	::System::Single Size; // 0x10
	::System::Single Opacity; // 0x14
	::System::Single Falloff; // 0x18
	::UnityEngine::Color CenterColor; // 0x1C
	::P3D_VertexColorBlendMode Blend; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Color AddColor(::UnityEngine::Color FF234AD3F764F6AB, ::System::Single FD8F9022F77992C4, ::UnityEngine::Color BE5CF0C79E86B7E6)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_ADDCOLOR_OFFSET))(this, FF234AD3F764F6AB, FD8F9022F77992C4, BE5CF0C79E86B7E6);
	}

	::System::Single get_SmoothFactor()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_GET_SMOOTHFACTOR_OFFSET))(this);
	}

	::System::Single CalculateColorPaintAmount(::System::Single BF9E30516A1B4A14)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_CALCULATECOLORPAINTAMOUNT_OFFSET))(this, BF9E30516A1B4A14);
	}

	::System::Single Average(::System::Collections::Generic::ICollection_1<::System::Single>* F9854C9EC14173F7)
	{
		return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Single>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_AVERAGE_OFFSET))(this, F9854C9EC14173F7);
	}

	static ::UnityEngine::Color ClampColor(::UnityEngine::Color E82EDB15B6C516A7, ::UnityEngine::Color B04B9FAB8C0083C9, ::UnityEngine::Color BE5CF0C79E86B7E6)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_CLAMPCOLOR_OFFSET))(E82EDB15B6C516A7, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	::UnityEngine::Color AddColor_1(::UnityEngine::Color FF234AD3F764F6AB, ::System::Single FD8F9022F77992C4, ::System::Int32 E9AF42A331F4B8B1, ::UnityEngine::Color BE5CF0C79E86B7E6)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_ADDCOLOR_1_OFFSET))(this, FF234AD3F764F6AB, FD8F9022F77992C4, E9AF42A331F4B8B1, BE5CF0C79E86B7E6);
	}

	::UnityEngine::Color LerpColor(::UnityEngine::Color FF234AD3F764F6AB, ::System::Single A729875DF9D84702, ::System::Single A96B0837C7D3986F, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_LERPCOLOR_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702, A96B0837C7D3986F, E9AF42A331F4B8B1);
	}

	::UnityEngine::Color ReplaceColor(::UnityEngine::Color FF234AD3F764F6AB, ::UnityEngine::Color A729875DF9D84702, ::System::Single FD8F9022F77992C4)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_REPLACECOLOR_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702, FD8F9022F77992C4);
	}

	::UnityEngine::Color Average_1(::System::Collections::Generic::ICollection_1<::UnityEngine::Color>* F9854C9EC14173F7)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_AVERAGE_1_OFFSET))(this, F9854C9EC14173F7);
	}

	::UnityEngine::Color SubtractColor(::UnityEngine::Color FF234AD3F764F6AB, ::System::Single FD8F9022F77992C4, ::System::Int32 B4F127CD3AA38DDF, ::UnityEngine::Color B04B9FAB8C0083C9)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_SUBTRACTCOLOR_OFFSET))(this, FF234AD3F764F6AB, FD8F9022F77992C4, B4F127CD3AA38DDF, B04B9FAB8C0083C9);
	}

	static ::UnityEngine::Color ClampColor_1(::UnityEngine::Color E82EDB15B6C516A7, ::UnityEngine::Color B04B9FAB8C0083C9, ::UnityEngine::Color BE5CF0C79E86B7E6, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_CLAMPCOLOR_1_OFFSET))(E82EDB15B6C516A7, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, E9AF42A331F4B8B1);
	}

	::UnityEngine::Color SubtractColor_1(::UnityEngine::Color FF234AD3F764F6AB, ::System::Single FD8F9022F77992C4, ::UnityEngine::Color B04B9FAB8C0083C9)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_SUBTRACTCOLOR_1_OFFSET))(this, FF234AD3F764F6AB, FD8F9022F77992C4, B04B9FAB8C0083C9);
	}

	::UnityEngine::Color ReplaceColor_1(::UnityEngine::Color FF234AD3F764F6AB, ::UnityEngine::Color A729875DF9D84702, ::System::Single FD8F9022F77992C4, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORBRUSH_REPLACECOLOR_1_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702, FD8F9022F77992C4, E9AF42A331F4B8B1);
	}
};
