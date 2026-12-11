#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPLINE2D_APPEND_OFFSET UNITYSDK_OFFSET(0x9F38750)
#define SPLINE2D_GET_MINPOINTSTOBUILDSPLINE_OFFSET UNITYSDK_OFFSET(0x9F38940)
#define SPLINE2D_INITWITHPOINTS_OFFSET UNITYSDK_OFFSET(0x9F38860)
#define SPLINE2D_INSERT_OFFSET UNITYSDK_OFFSET(0x9F38A50)
#define SPLINE2D_REMOVE_OFFSET UNITYSDK_OFFSET(0x9F38950)
#define SPLINE2D__CTOR_OFFSET UNITYSDK_OFFSET(0x9F389F0)

inline static constexpr unsigned int Spline2D_TypeDefinitionIndex = 23430;

class Spline2D : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* ctrlPoints; // 0x10
	::System::Int32 subdivision; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPLINE2D__CTOR_OFFSET))(this);
	}

	::System::Void Append(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPLINE2D_APPEND_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}

	::System::Void InitWithPoints(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A73673CEA1F7D31D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + SPLINE2D_INITWITHPOINTS_OFFSET))(this, A73673CEA1F7D31D);
	}

	::System::Int32 get_minPointsToBuildSpline()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPLINE2D_GET_MINPOINTSTOBUILDSPLINE_OFFSET))(this);
	}

	::System::Void Remove(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPLINE2D_REMOVE_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}

	::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPLINE2D_INSERT_OFFSET))(this, A49D34EC4D431153, F9EF1CDB5AE4F0DF);
	}
};
