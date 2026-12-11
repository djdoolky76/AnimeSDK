#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_VECTORPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8A8E30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LookDevMaterialArray_VectorProperty_TypeDefinitionIndex = 9267;

	class LookDevMaterialArray_VectorProperty : public ::System::Object
	{
	public:
		::System::String* propName; // 0x10
		::UnityEngine::Vector4 startValue; // 0x18
		::UnityEngine::Vector4 endValue; // 0x28
		::System::Boolean overrideX; // 0x38
		::System::Boolean overrideY; // 0x39
		::System::Boolean overrideZ; // 0x3A
		::System::Boolean overrideW; // 0x3B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_VECTORPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
