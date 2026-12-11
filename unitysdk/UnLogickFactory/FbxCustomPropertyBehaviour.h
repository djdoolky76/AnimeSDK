#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnLogickFactory { class FbxCustomProperty; }

#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYBEHAVIOUR_APPLY_OFFSET UNITYSDK_OFFSET(0xB97AB60)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xB97AB40)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxCustomPropertyBehaviour_TypeDefinitionIndex = 9570;

	class FbxCustomPropertyBehaviour : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnLogickFactory::FbxCustomProperty*>* customProperties; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::IntPtr A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYBEHAVIOUR_APPLY_OFFSET))(this, A729875DF9D84702);
		}
	};
}
