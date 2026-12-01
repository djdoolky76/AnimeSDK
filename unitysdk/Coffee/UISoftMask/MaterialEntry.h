#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define COFFEE_UISOFTMASK_MATERIALENTRY_RELEASE_OFFSET UNITYSDK_OFFSET(0x2141F0F0)
#define COFFEE_UISOFTMASK_MATERIALENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x2141ED80)

namespace Coffee::UISoftMask
{
	inline static constexpr unsigned int MaterialEntry_TypeDefinitionIndex = 100015;

	class MaterialEntry : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::System::Int32 referenceCount; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UISOFTMASK_MATERIALENTRY__CTOR_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UISOFTMASK_MATERIALENTRY_RELEASE_OFFSET))(this);
		}
	};
}
