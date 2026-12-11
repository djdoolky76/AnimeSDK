#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace AssetKits::ParticleImage { class ParticleImage; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x1449F8B0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_GETSHEETID_OFFSET UNITYSDK_OFFSET(0x1449F310)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0x1449F2E0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1449F350)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1449F8A0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1449F360)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_TIMESINCEBORN_OFFSET UNITYSDK_OFFSET(0x1449F300)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_TRAILPOINTS_OFFSET UNITYSDK_OFFSET(0x1449F2F0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x1449F370)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1449F380)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_ROTATEPOINTAROUNDCENTER_OFFSET UNITYSDK_OFFSET(0x1449E300)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_ROTATEPOINTSAROUNDCENTER_OFFSET UNITYSDK_OFFSET(0x1449F010)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE_SIMULATE_OFFSET UNITYSDK_OFFSET(0x1449A6D0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1449F200)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Particle_TypeDefinitionIndex = 59686;

	class Particle : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector2>* _rotations; // 0x10
		::UnityEngine::Transform* _transform; // 0x18
		::Il2CppArray<::UnityEngine::Vector2>* _points; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _trailPoints; // 0x28
		::AssetKits::ParticleImage::ParticleImage* _source; // 0x30
		::UnityEngine::Vector2 _trailDeltaPos; // 0x38
		::UnityEngine::Vector2 _startVelocity; // 0x40
		::System::Single _time; // 0x48
		::System::Single _velocityLerp; // 0x4C
		::UnityEngine::Vector3 _size; // 0x50
		::System::Int32 _sheetId; // 0x5C
		::System::Single _ratioRandom; // 0x60
		::UnityEngine::Vector3 _direction; // 0x64
		::System::Int32 _frameId; // 0x70
		::System::Single _normalizedTime; // 0x74
		::System::Boolean _hasTrail; // 0x78
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _modifiedPosition; // 0x7C
		::System::Single _rotateLerp; // 0x84
		::System::Single _frameOverTimeLerp; // 0x88
		::System::Single _speedLerp; // 0x8C
		::UnityEngine::Vector3 _lastTransformPosition; // 0x90
		::UnityEngine::Vector2 _deltaPosition; // 0x9C
		::UnityEngine::Color _startColor; // 0xA4
		::System::Single _startFrameLerp; // 0xB4
		::System::Single _lifetime; // 0xB8
		::UnityEngine::Quaternion _lastTransformRotation; // 0xBC
		::UnityEngine::Vector2 _trailLastPos; // 0xCC
		::UnityEngine::Vector2 _position; // 0xD4
		::System::Single _attractorLerp; // 0xDC
		::System::Single _frameDelta; // 0xE0
		::UnityEngine::Vector3 _startRotation; // 0xE4
		::UnityEngine::Vector3 _rotation; // 0xF0
		::UnityEngine::Vector2 lastTrailPoint; // 0xFC
		::UnityEngine::Vector2 _velocity; // 0x104
		::UnityEngine::Vector3 _transformDeltaRotation; // 0x10C
		::System::Single _gravityLerp; // 0x118
		::UnityEngine::Color _color; // 0x11C
		::System::Single _sizeLerp; // 0x12C
		::UnityEngine::Vector3 _startSize; // 0x130
		::UnityEngine::Vector2 _attractorTargetPoint; // 0x13C
		::UnityEngine::Vector2 _gravityVelocity; // 0x144
		::UnityEngine::Vector2 _lastPosition; // 0x14C
		::System::Single _vortexLerp; // 0x154
		::System::Single _colorLerp; // 0x158

		::System::Void _ctor(::AssetKits::ParticleImage::ParticleImage* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::AssetKits::ParticleImage::ParticleImage*))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE__CTOR_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void Simulate(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_SIMULATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Single get_Lifetime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_LIFETIME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_trailPoints()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_TRAILPOINTS_OFFSET))(this);
		}

		::UnityEngine::Vector2 RotatePointAroundCenter(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 A10F86B18C0EC208)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_ROTATEPOINTAROUNDCENTER_OFFSET))(this, F9EF1CDB5AE4F0DF, A10F86B18C0EC208);
		}

		::System::Single get_TimeSinceBorn()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_TIMESINCEBORN_OFFSET))(this);
		}

		::System::Int32 get_GetSheetId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_GETSHEETID_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector2>* get_points()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_POINTS_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_Size()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_SIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_Velocity()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_VELOCITY_OFFSET))(this);
		}

		::System::Void RotatePointsAroundCenter(::Il2CppArray<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::UnityEngine::Vector3 A10F86B18C0EC208)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_ROTATEPOINTSAROUNDCENTER_OFFSET))(this, A73673CEA1F7D31D, A10F86B18C0EC208);
		}

		::System::Void Initialize(::UnityEngine::Vector2 E364D4D0EE6E5BEB, ::UnityEngine::Vector2 E6238E3CCB8C9A53, ::UnityEngine::Vector3 A8420F0E77E1A274, ::UnityEngine::Color B3842545080EEE51, ::UnityEngine::Vector3 F045455923D66ABD, ::System::Single AE668B8F14D6C190, ::System::Single F4844B65682B98AA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Color, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_INITIALIZE_OFFSET))(this, E364D4D0EE6E5BEB, E6238E3CCB8C9A53, A8420F0E77E1A274, B3842545080EEE51, F045455923D66ABD, AE668B8F14D6C190, F4844B65682B98AA);
		}

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_GET_COLOR_OFFSET))(this);
		}
	};
}
