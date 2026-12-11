#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E4BA4893F971B1C2;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class ModelCloudTransform; }

#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_APPLYCUSTOMSPHERELAND_OFFSET UNITYSDK_OFFSET(0xB7D2EE0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB7D30F0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_FROMTOROTATION_OFFSET UNITYSDK_OFFSET(0xB7D3D70)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_GETPLAYERPOSITIONFUNC_OFFSET UNITYSDK_OFFSET(0xB7D38E0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB7D2330)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7D3BF0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7D2EB0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_RECALCULATEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB7D2CA0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_SETUP_OFFSET UNITYSDK_OFFSET(0xB7D2510)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB7D3110)
#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D3EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModelCloudTransformUpdater_TypeDefinitionIndex = 8908;

	class ModelCloudTransformUpdater : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__LightCookieSpeedXZ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModelCloudTransformUpdater_TypeDefinitionIndex)->GetStaticField(0x803C, 1);
		}
		::E4BA4893F971B1C2* _manager; // 0x20
		::UnityEngine::Jobs::TransformAccessArray _transformAccessArray; // 0x28
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> _originPositions; // 0x30
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::quaternion> _originRotations; // 0x40
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::System::Boolean> _isBelowHorizon; // 0x50
		::System::Byte _padding2[0x8];
		::System::Collections::Generic::List_1<::miHoYo::HYG::ModelCloudTransform*>* _cloudOriginTransforms; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _children; // 0x68
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::MeshRenderer*>*>* _renderers; // 0x70
		::System::Boolean forceSphereBendEffect; // 0x78
		::System::Byte _padding3[0x3];
		::System::Single radius; // 0x7C
		::Unity::Mathematics::float2 overrideCloudOffsetXZ; // 0x80
		::System::Single boundsExtends; // 0x88
		::Unity::Mathematics::float3 _minOriginPosition; // 0x8C
		::Unity::Mathematics::float3 _maxOriginPosition; // 0x98
		::System::Boolean runningMode; // 0xA4
		::System::Byte _padding4[0x3];
		::Unity::Mathematics::float2 speedXZ; // 0xA8
		::Unity::Mathematics::float2 _cumulatedXZ; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Setup(::System::Boolean FFE48D88FB2C6741)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_SETUP_OFFSET))(this, FFE48D88FB2C6741);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONENABLE_OFFSET))(this);
		}

		static ::Unity::Mathematics::float3 ApplyCustomSphereLand(::Unity::Mathematics::float3 A77D704FB0B181F0, ::Unity::Mathematics::float3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Boolean B1EC47D93AEFB11A, ::System::Boolean BF8554C559C688BD, ::Unity::Mathematics::float3& A1C2AD95EDD0704A, ::System::Boolean& FF6A40981331A8AA)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::System::Boolean, ::System::Boolean, ::Unity::Mathematics::float3&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_APPLYCUSTOMSPHERELAND_OFFSET))(A77D704FB0B181F0, FDA3051A4860F5DD, AD4685B9D31C01D3, B1EC47D93AEFB11A, BF8554C559C688BD, A1C2AD95EDD0704A, FF6A40981331A8AA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_AWAKE_OFFSET))(this);
		}

		::System::Void RecalculateBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_RECALCULATEBOUNDS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPlayerPositionFunc()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_GETPLAYERPOSITIONFUNC_OFFSET))(this);
		}

		static ::Unity::Mathematics::quaternion FromToRotation(::Unity::Mathematics::float3 F4191CE07968336A, ::Unity::Mathematics::float3 F057CEE851D2D769)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_FROMTOROTATION_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
