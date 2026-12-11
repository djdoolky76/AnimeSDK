#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITYENGINE_REQUIRECOMPONENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1505DD80)
#define UNITYENGINE_REQUIRECOMPONENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1505DD90)
#define UNITYENGINE_REQUIRECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1505DD70)

namespace UnityEngine
{
	inline static constexpr unsigned int RequireComponent_TypeDefinitionIndex = 52281;

	class RequireComponent : public ::System::Attribute
	{
	public:
		::System::Type* m_Type2; // 0x10
		::System::Type* m_Type1; // 0x18
		::System::Type* m_Type0; // 0x20

		::System::Void _ctor(::System::Type* E61325296ACECFF7, ::System::Type* EE0896C511AAD47A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_REQUIRECOMPONENT__CTOR_OFFSET))(this, E61325296ACECFF7, EE0896C511AAD47A);
		}

		::System::Void _ctor_1(::System::Type* E61325296ACECFF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_REQUIRECOMPONENT__CTOR_1_OFFSET))(this, E61325296ACECFF7);
		}

		::System::Void _ctor_2(::System::Type* E61325296ACECFF7, ::System::Type* EE0896C511AAD47A, ::System::Type* B2B7E1FBF96B2194)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_REQUIRECOMPONENT__CTOR_2_OFFSET))(this, E61325296ACECFF7, EE0896C511AAD47A, B2B7E1FBF96B2194);
		}
	};
}
