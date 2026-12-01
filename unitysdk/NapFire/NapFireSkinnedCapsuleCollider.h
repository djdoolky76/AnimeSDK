#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/NapFire/NapFireSkinnedCapsuleCollider_Capsule.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_ENSUREFIT_OFFSET UNITYSDK_OFFSET(0x1D764E10)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_FITONE_OFFSET UNITYSDK_OFFSET(0x1D765CB0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_FIT_OFFSET UNITYSDK_OFFSET(0x1D7653A0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_CAPSULECOUNT_OFFSET UNITYSDK_OFFSET(0x1D764DA0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_FITTEDCAPSULES_OFFSET UNITYSDK_OFFSET(0x1D7651A0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x1D764D80)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D764E00)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_PRINCIPALAXIS_OFFSET UNITYSDK_OFFSET(0x1D766830)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_RESET_OFFSET UNITYSDK_OFFSET(0x1D764DC0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x1D764D90)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_TRYGETBONECAPSULE_OFFSET UNITYSDK_OFFSET(0x1D7651D0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_TRYGETWORLDCAPSULES_OFFSET UNITYSDK_OFFSET(0x1D745720)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D766AB0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSkinnedCapsuleCollider_TypeDefinitionIndex = 18119;

	class NapFireSkinnedCapsuleCollider : public ::NapFire::NapFireTool
	{
	public:
		::UnityEngine::SkinnedMeshRenderer* Source; // 0x18
		::System::Single WeightThreshold; // 0x20
		::System::Int32 MinVertices; // 0x24
		::System::Single RadiusPercentile; // 0x28
		::System::Single Inflate; // 0x2C
		::System::Single Friction; // 0x30
		::System::Boolean ShowCapsules; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::Object*>* capsules; // 0x38
		::UnityEngine::Mesh* fitMesh; // 0x40
		::System::Single fitThreshold; // 0x48
		::System::Single fitPercentile; // 0x4C
		::System::Int32 fitMinVertices; // 0x50
		::System::Byte _padding1[0x4];
		::System::String* _Status_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::String* get_Status()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_SET_STATUS_OFFSET))(this, value);
		}

		::System::Int32 get_CapsuleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_CAPSULECOUNT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_RESET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean TryGetWorldCapsules(::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3>>* output)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3>>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_TRYGETWORLDCAPSULES_OFFSET))(this, output);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_FittedCapsules()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_GET_FITTEDCAPSULES_OFFSET))(this);
		}

		::System::Boolean TryGetBoneCapsule(::System::Int32 boneIndex, ::UnityEngine::Vector3& center, ::UnityEngine::Quaternion& rotation, ::System::Single& halfSegment, ::System::Single& radius)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_TRYGETBONECAPSULE_OFFSET))(this, boneIndex, center, rotation, halfSegment, radius);
		}

		::System::Boolean EnsureFit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_ENSUREFIT_OFFSET))(this);
		}

		static ::System::String* Fit(::UnityEngine::Mesh* mesh, ::Il2CppArray<::UnityEngine::Transform*>* bones, ::System::Collections::Generic::List_1<::System::Object*>* output, ::System::Single threshold, ::System::Int32 minVertices, ::System::Single percentile)
		{
			return ((::System::String*(*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_FIT_OFFSET))(mesh, bones, output, threshold, minVertices, percentile);
		}

		static ::System::Boolean FitOne(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* points, ::System::Single percentile, ::System::Collections::Generic::List_1<::System::Single>* distances, ::NapFire::NapFireSkinnedCapsuleCollider_Capsule& capsule)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*, ::NapFire::NapFireSkinnedCapsuleCollider_Capsule&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_FITONE_OFFSET))(points, percentile, distances, capsule);
		}

		static ::UnityEngine::Vector3 PrincipalAxis(::System::Single xx, ::System::Single xy, ::System::Single xz, ::System::Single yy, ::System::Single yz, ::System::Single zz)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER_PRINCIPALAXIS_OFFSET))(xx, xy, xz, yy, yz, zz);
		}
	};
}
