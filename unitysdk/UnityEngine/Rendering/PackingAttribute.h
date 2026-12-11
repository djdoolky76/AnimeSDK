#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Rendering/FieldPacking.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_PACKINGATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C8ED40)
#define UNITYENGINE_RENDERING_PACKINGATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8EC30)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PackingAttribute_TypeDefinitionIndex = 54196;

	class PackingAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Single>* range; // 0x10
		::Il2CppArray<::System::String*>* displayNames; // 0x18
		::System::String* preprocessor; // 0x20
		::System::Int32 offsetInSource; // 0x28
		::System::Boolean sRGBDisplay; // 0x2C
		::System::Boolean isDirection; // 0x2D
		::System::Boolean checkIsNormalized; // 0x2E
		::System::Byte _padding0[0x1];
		::System::Int32 sizeInBits; // 0x30
		::UnityEngine::Rendering::FieldPacking packingScheme; // 0x34

		::System::Void _ctor(::System::String* AABB707A16112D7D, ::UnityEngine::Rendering::FieldPacking EB4A67A726C09C7A, ::System::Int32 BEC5BA63987ECC00, ::System::Int32 EED79393BC40B019, ::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Boolean E02AE57FA75EF5ED, ::System::Boolean A496DE621E5671F9, ::System::Boolean B39745089E1AC79D, ::System::String* A7D143368600C1E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PACKINGATTRIBUTE__CTOR_OFFSET))(this, AABB707A16112D7D, EB4A67A726C09C7A, BEC5BA63987ECC00, EED79393BC40B019, F9A4B8BE36964FBB, E4E3FB031173C8B4, E02AE57FA75EF5ED, A496DE621E5671F9, B39745089E1AC79D, A7D143368600C1E7);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::String*>* BCDEF19C1AEB2308, ::UnityEngine::Rendering::FieldPacking EB4A67A726C09C7A, ::System::Int32 BEC5BA63987ECC00, ::System::Int32 EED79393BC40B019, ::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Boolean E02AE57FA75EF5ED, ::System::Boolean A496DE621E5671F9, ::System::Boolean B39745089E1AC79D, ::System::String* A7D143368600C1E7)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PACKINGATTRIBUTE__CTOR_1_OFFSET))(this, BCDEF19C1AEB2308, EB4A67A726C09C7A, BEC5BA63987ECC00, EED79393BC40B019, F9A4B8BE36964FBB, E4E3FB031173C8B4, E02AE57FA75EF5ED, A496DE621E5671F9, B39745089E1AC79D, A7D143368600C1E7);
		}
	};
}
