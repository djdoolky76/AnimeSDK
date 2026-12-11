#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::Rendering { class ProbeBrickIndex_BrickMeta; }
namespace UnityEngine::Rendering { class ProbeBrickIndex_VoxelMeta; }

#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__ADDBRICKS_B__39_0_OFFSET UNITYSDK_OFFSET(0x14D02030)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D01EB0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D01EF0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__REMOVEBRICKS_B__40_0_OFFSET UNITYSDK_OFFSET(0x14D02060)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x14D01F00)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_1_OFFSET UNITYSDK_OFFSET(0x14D01F90)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_2_OFFSET UNITYSDK_OFFSET(0x14D01FF0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex___c_TypeDefinitionIndex = 54523;

	class ProbeBrickIndex___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Events::UnityAction_1<::System::Object*>** StaticGet___9__28_0()
		{
			return (::UnityEngine::Events::UnityAction_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28910, 2);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__39_0()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28918, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::System::Object*>** StaticGet___9__28_2()
		{
			return (::UnityEngine::Events::UnityAction_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28920, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet___9__28_1()
		{
			return (::UnityEngine::Events::UnityAction_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28928, 2);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__40_0()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28930, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex___c_TypeDefinitionIndex)->GetStaticField(0x28938, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__28_0(::UnityEngine::Rendering::ProbeBrickIndex_BrickMeta* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_BrickMeta*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void __ctor_b__28_1(::System::Collections::Generic::List_1<::System::Object*>* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void __ctor_b__28_2(::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C___CTOR_B__28_2_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _AddBricks_b__39_0(::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta* AFCA99D64D1661F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__ADDBRICKS_B__39_0_OFFSET))(this, AFCA99D64D1661F2);
		}

		::System::Boolean _RemoveBricks_b__40_0(::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta* AFCA99D64D1661F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_VoxelMeta*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX___C__REMOVEBRICKS_B__40_0_OFFSET))(this, AFCA99D64D1661F2);
		}
	};
}
