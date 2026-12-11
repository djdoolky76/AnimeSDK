#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Rendering/FieldPrecision.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C714E0)
#define UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES__CTOR_OFFSET UNITYSDK_OFFSET(0x14C714B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SurfaceDataAttributes_TypeDefinitionIndex = 54112;

	class SurfaceDataAttributes : public ::System::Attribute
	{
	public:
		::System::String* preprocessor; // 0x10
		::Il2CppArray<::System::String*>* displayNames; // 0x18
		::System::Boolean checkIsNormalized; // 0x20
		::System::Boolean isDirection; // 0x21
		::System::Boolean sRGBDisplay; // 0x22
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::FieldPrecision precision; // 0x24

		::System::Void _ctor(::Il2CppArray<::System::String*>* BCDEF19C1AEB2308, ::System::Boolean E02AE57FA75EF5ED, ::System::Boolean A496DE621E5671F9, ::UnityEngine::Rendering::FieldPrecision E8BD6C343974BF27, ::System::Boolean B39745089E1AC79D, ::System::String* A7D143368600C1E7)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES__CTOR_OFFSET))(this, BCDEF19C1AEB2308, E02AE57FA75EF5ED, A496DE621E5671F9, E8BD6C343974BF27, B39745089E1AC79D, A7D143368600C1E7);
		}

		::System::Void _ctor_1(::System::String* AABB707A16112D7D, ::System::Boolean E02AE57FA75EF5ED, ::System::Boolean A496DE621E5671F9, ::UnityEngine::Rendering::FieldPrecision E8BD6C343974BF27, ::System::Boolean B39745089E1AC79D, ::System::String* A7D143368600C1E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES__CTOR_1_OFFSET))(this, AABB707A16112D7D, E02AE57FA75EF5ED, A496DE621E5671F9, E8BD6C343974BF27, B39745089E1AC79D, A7D143368600C1E7);
		}
	};
}
