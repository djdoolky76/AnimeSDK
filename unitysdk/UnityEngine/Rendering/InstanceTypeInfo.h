#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/InstanceType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_INSTANCETYPEINFO_FLATTENCHILDINSTANCETYPES_OFFSET UNITYSDK_OFFSET(0xA2A12B0)
#define UNITYENGINE_RENDERING_INSTANCETYPEINFO_GETCHILDTYPES_OFFSET UNITYSDK_OFFSET(0xA2A1D30)
#define UNITYENGINE_RENDERING_INSTANCETYPEINFO_INITCHILDTYPES_OFFSET UNITYSDK_OFFSET(0xA2A1690)
#define UNITYENGINE_RENDERING_INSTANCETYPEINFO_INITPARENTTYPES_OFFSET UNITYSDK_OFFSET(0xA2A1530)
#define UNITYENGINE_RENDERING_INSTANCETYPEINFO_VALIDATETYPERELATIONSARECORRECTLYSORTED_OFFSET UNITYSDK_OFFSET(0xA2A1B50)
#define UNITYENGINE_RENDERING_INSTANCETYPEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xA2A1510)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceTypeInfo_TypeDefinitionIndex = 24407;

	class InstanceTypeInfo : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::InstanceType>** StaticGet_s_ParentTypes()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::InstanceType>**)Il2CppClass::FromTypeDefinitionIndex(InstanceTypeInfo_TypeDefinitionIndex)->GetStaticField(0xA008, 2);
		}
		static ::Il2CppArray<::System::Collections::Generic::List_1<::UnityEngine::Rendering::InstanceType>*>** StaticGet_s_ChildTypes()
		{
			return (::Il2CppArray<::System::Collections::Generic::List_1<::UnityEngine::Rendering::InstanceType>*>**)Il2CppClass::FromTypeDefinitionIndex(InstanceTypeInfo_TypeDefinitionIndex)->GetStaticField(0xA010, 2);
		}
		// static const ::System::Int32 kInstanceTypeBitCount = 0x1; // 0x0
		// static const ::System::Int32 kMaxInstanceTypesCount = 0x2; // 0x0
		// static const ::System::UInt32 kInstanceTypeMask = 0x1; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO__CCTOR_OFFSET))();
		}

		static ::System::Void FlattenChildInstanceTypes(::UnityEngine::Rendering::InstanceType EE487B3FC7A8B63E, ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::InstanceType> F27956023A368151)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::InstanceType, ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::InstanceType>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO_FLATTENCHILDINSTANCETYPES_OFFSET))(EE487B3FC7A8B63E, F27956023A368151);
		}

		static ::System::Void InitParentTypes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO_INITPARENTTYPES_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::InstanceType>* GetChildTypes(::UnityEngine::Rendering::InstanceType F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::InstanceType>*(*)(::UnityEngine::Rendering::InstanceType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO_GETCHILDTYPES_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void InitChildTypes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO_INITCHILDTYPES_OFFSET))();
		}

		static ::System::Void ValidateTypeRelationsAreCorrectlySorted()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCETYPEINFO_VALIDATETYPERELATIONSARECORRECTLYSORTED_OFFSET))();
		}
	};
}
