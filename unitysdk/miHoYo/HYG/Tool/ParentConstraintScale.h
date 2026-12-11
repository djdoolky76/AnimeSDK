#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_CHECKPARENTCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xAB655A0)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_DECOMPOSEMATRIX_OFFSET UNITYSDK_OFFSET(0xAB64DB0)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_GETSOURCE_OFFSET UNITYSDK_OFFSET(0xAB65770)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xAB65C40)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAB65810)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_REBUILDCACHEDMATRICES_OFFSET UNITYSDK_OFFSET(0xAB65130)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_RESET_OFFSET UNITYSDK_OFFSET(0xAB658B0)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_SETSOURCE_OFFSET UNITYSDK_OFFSET(0xAB65B30)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0xAB649E0)
#define MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB65540)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int ParentConstraintScale_TypeDefinitionIndex = 4282;

	class ParentConstraintScale : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _source; // 0x20
		::UnityEngine::Vector3 _localPosition; // 0x28
		::UnityEngine::Vector3 _localEulerAngles; // 0x34
		::UnityEngine::Vector3 _localScale; // 0x40
		::UnityEngine::Vector3 _snapshotPosition; // 0x4C
		::UnityEngine::Vector3 _snapshotEulerAngles; // 0x58
		::UnityEngine::Vector3 _snapshotScale; // 0x64
		::System::Boolean _bound; // 0x70
		::System::Byte _padding0[0x3];
		::UnityEngine::Matrix4x4 _cachedSnapshotMatrix; // 0x74
		::UnityEngine::Vector3 _prevLocalPos; // 0xB4
		::UnityEngine::Vector3 _prevLocalEuler; // 0xC0
		::UnityEngine::Vector3 _prevLocalScale; // 0xCC
		::UnityEngine::Matrix4x4 _cachedLocalMatrix; // 0xD8
		::System::Boolean _isLocalIdentity; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE__CTOR_OFFSET))(this);
		}

		::System::Void Snapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_SNAPSHOT_OFFSET))(this);
		}

		::System::Void CheckParentConstraint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_CHECKPARENTCONSTRAINT_OFFSET))(this);
		}

		::UnityEngine::Transform* GetSource()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_GETSOURCE_OFFSET))(this);
		}

		::System::Void RebuildCachedMatrices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_REBUILDCACHEDMATRICES_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_ONENABLE_OFFSET))(this);
		}

		static ::System::Void DecomposeMatrix(::UnityEngine::Matrix4x4 BE07DDE78696B027, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B, ::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_DECOMPOSEMATRIX_OFFSET))(BE07DDE78696B027, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_RESET_OFFSET))(this);
		}

		::System::Void SetSource(::UnityEngine::Transform* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_SETSOURCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_PARENTCONSTRAINTSCALE_LATEUPDATE_OFFSET))(this);
		}
	};
}
