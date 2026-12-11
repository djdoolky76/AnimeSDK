#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/FollowSourceType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CAMERAXZFOLLOWER_ADDTARGET_OFFSET UNITYSDK_OFFSET(0xD1690E0)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_CACHEORIGINALYPOSITIONS_OFFSET UNITYSDK_OFFSET(0xD1688D0)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_CLEARTARGETS_OFFSET UNITYSDK_OFFSET(0xD1694A0)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_GETSHADERPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xD168FC0)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD1696C0)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_REFRESHYPOSITIONS_OFFSET UNITYSDK_OFFSET(0xD168830)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_REMOVETARGET_OFFSET UNITYSDK_OFFSET(0xD169320)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_SNAPTOSOURCE_OFFSET UNITYSDK_OFFSET(0xD169C00)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_START_OFFSET UNITYSDK_OFFSET(0xD169F60)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_TRYGETSOURCEPOSITION_OFFSET UNITYSDK_OFFSET(0xD168B00)
#define MIHOYO_HYG_CAMERAXZFOLLOWER_TRYGETSPHERELANDCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xD168E20)
#define MIHOYO_HYG_CAMERAXZFOLLOWER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD169580)
#define MIHOYO_HYG_CAMERAXZFOLLOWER__CTOR_OFFSET UNITYSDK_OFFSET(0xD1695A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraXZFollower_TypeDefinitionIndex = 17467;

	class CameraXZFollower : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__PlayerPosId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CameraXZFollower_TypeDefinitionIndex)->GetStaticField(0x9218, 1);
		}
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* followTargets; // 0x20
		::miHoYo::HYG::FollowSourceType sourceType; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* customSource; // 0x30
		::System::Boolean enableFollow; // 0x38
		::System::Boolean useSmoothFollow; // 0x39
		::System::Byte _padding1[0x2];
		::System::Single smoothSpeed; // 0x3C
		::UnityEngine::Vector2 offset; // 0x40
		::UnityEngine::Vector3 _currentSourcePos; // 0x48
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Single>* _originalYPositions; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshYPositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_REFRESHYPOSITIONS_OFFSET))(this);
		}

		::System::Boolean TryGetSourcePosition(::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_TRYGETSOURCEPOSITION_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void AddTarget(::UnityEngine::GameObject* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_ADDTARGET_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void RemoveTarget(::UnityEngine::GameObject* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_REMOVETARGET_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void ClearTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_CLEARTARGETS_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetShaderPlayerPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_GETSHADERPLAYERPOSITION_OFFSET))(this);
		}

		::System::Boolean TryGetSphereLandCenterPosition(::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_TRYGETSPHERELANDCENTERPOSITION_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void CacheOriginalYPositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_CACHEORIGINALYPOSITIONS_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void SnapToSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_SNAPTOSOURCE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAXZFOLLOWER_START_OFFSET))(this);
		}
	};
}
