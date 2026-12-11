#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define VLB_MATERIALMANAGER_MATERIALSGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x15361530)

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_MaterialsGroup_TypeDefinitionIndex = 59057;

	class MaterialManager_MaterialsGroup : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Material*>* materials; // 0x10

		::System::Void _ctor(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_MATERIALSGROUP__CTOR_OFFSET))(this, A8641AFB2F850245);
		}
	};
}
