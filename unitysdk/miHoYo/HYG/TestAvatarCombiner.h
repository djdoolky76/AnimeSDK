#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AvatarCombinerRequest.h"
#include "unitysdk/UnityEngine/AvatarCombinerResult.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/MaterialCombinerInfo.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TESTAVATARCOMBINER_COLLECTMESH_OFFSET UNITYSDK_OFFSET(0x891C570)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x891D130)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x891BDD0)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONONLYTESTTOP207CHANGED_OFFSET UNITYSDK_OFFSET(0x891B4A0)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONSWITCHBETWEEN_OFFSET UNITYSDK_OFFSET(0x891B950)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONTESTCOMBINERFAILED_OFFSET UNITYSDK_OFFSET(0x891D2D0)
#define MIHOYO_HYG_TESTAVATARCOMBINER_ONTESTCOMBINERFINISHED_OFFSET UNITYSDK_OFFSET(0x891BC70)
#define MIHOYO_HYG_TESTAVATARCOMBINER_PRINTMATERIALPROPS_OFFSET UNITYSDK_OFFSET(0x891C700)
#define MIHOYO_HYG_TESTAVATARCOMBINER_STARTCOMBINE_OFFSET UNITYSDK_OFFSET(0x891C230)
#define MIHOYO_HYG_TESTAVATARCOMBINER_UNCOMBINE_OFFSET UNITYSDK_OFFSET(0x891B710)
#define MIHOYO_HYG_TESTAVATARCOMBINER__CTOR_OFFSET UNITYSDK_OFFSET(0x891D410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TestAvatarCombiner_TypeDefinitionIndex = 19734;

	class TestAvatarCombiner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::MiHoYoLodLoader* loader; // 0x20
		::UnityEngine::Transform* combinationBase; // 0x28
		::UnityEngine::Transform* rootBone; // 0x30
		::System::Boolean includeInactiveChildren; // 0x38
		::System::Boolean onlyTestTop207; // 0x39
		::System::Boolean switchBetween; // 0x3A
		::System::Byte _padding0[0x5];
		::System::Action_2<::System::Int32, ::UnityEngine::AvatarCombinerResult>* onCombinerFinished; // 0x40
		::System::Action_1<::System::Int32>* onCombinerFailed; // 0x48
		::UnityEngine::AvatarCombinerRequest lastRequest; // 0x50
		::System::Int32 lastScheduledHandle; // 0x70
		::System::Byte _padding1[0x4];
		::UnityEngine::MiHoYoLodLoader* combinedLoader; // 0x78
		::UnityEngine::Material* material; // 0x80
		::UnityEngine::MaterialCombinerInfo materialInfo; // 0x88
		::UnityEngine::Hash128 propsHash; // 0xF8
		::System::String* propsHashString; // 0x108
		::UnityEngine::MeshRenderer* renderer; // 0x110
		::UnityEngine::Mesh* mesh; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER__CTOR_OFFSET))(this);
		}

		::System::Void OnOnlyTestTop207Changed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONONLYTESTTOP207CHANGED_OFFSET))(this);
		}

		::System::Void Uncombine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_UNCOMBINE_OFFSET))(this);
		}

		::System::Void OnTestCombinerFinished(::System::Int32 E60C781D5FF2FD9B, ::UnityEngine::AvatarCombinerResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AvatarCombinerResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONTESTCOMBINERFINISHED_OFFSET))(this, E60C781D5FF2FD9B, EA4F97DD668BF1E6);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONENABLE_OFFSET))(this);
		}

		::System::Void StartCombine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_STARTCOMBINE_OFFSET))(this);
		}

		::System::Void CollectMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_COLLECTMESH_OFFSET))(this);
		}

		::System::Void OnSwitchBetween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONSWITCHBETWEEN_OFFSET))(this);
		}

		::System::Void PrintMaterialProps()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_PRINTMATERIALPROPS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTestCombinerFailed(::System::Int32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTAVATARCOMBINER_ONTESTCOMBINERFAILED_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
