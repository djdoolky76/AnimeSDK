#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_APPLY_OFFSET UNITYSDK_OFFSET(0x1E852DD0)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_EVALUATEAT_OFFSET UNITYSDK_OFFSET(0x1E853200)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_GET_BAKELOOPPERIOD_OFFSET UNITYSDK_OFFSET(0x1E853210)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E853120)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E852CC0)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E8531B0)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8532B0)
#define GEOMETRYNODE_EXAMPLEATTRACTORMOVER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853220)

namespace GeometryNode
{
	inline static constexpr unsigned int ExampleAttractorMover_TypeDefinitionIndex = 100026;

	class ExampleAttractorMover : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::GeometryNode::ExampleAttractorMover*>** StaticGet_s_movers()
		{
			return (::System::Collections::Generic::List_1<::GeometryNode::ExampleAttractorMover*>**)Il2CppClass::FromTypeDefinitionIndex(ExampleAttractorMover_TypeDefinitionIndex)->GetStaticField(0x566C0);
		}
		::UnityEngine::Vector3 center; // 0x18
		::System::Single radius; // 0x24
		::System::Single period; // 0x28
		::UnityEngine::Vector3 planeNormal; // 0x2C
		::System::Single _time; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_UPDATE_OFFSET))(this);
		}

		::System::Void EvaluateAt(::System::Single time)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_EVALUATEAT_OFFSET))(this, time);
		}

		::System::Single get_BakeLoopPeriod()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_GET_BAKELOOPPERIOD_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXAMPLEATTRACTORMOVER_APPLY_OFFSET))(this);
		}
	};
}
