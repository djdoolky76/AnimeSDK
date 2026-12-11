#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ABS_OFFSET UNITYSDK_OFFSET(0xD848B50)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ALMOSTZERO_OFFSET UNITYSDK_OFFSET(0xD83E930)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ANGLE_OFFSET UNITYSDK_OFFSET(0xD848E60)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_CLOSESTPOINTONSEGMENT_1_OFFSET UNITYSDK_OFFSET(0xD849030)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_CLOSESTPOINTONSEGMENT_OFFSET UNITYSDK_OFFSET(0xD83FD00)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ISNAN_OFFSET UNITYSDK_OFFSET(0xD848FF0)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ISUNIFORM_OFFSET UNITYSDK_OFFSET(0xD843010)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_PROJECTONTOPLANE_OFFSET UNITYSDK_OFFSET(0xD848590)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_SAFEFROMTOROTATION_OFFSET UNITYSDK_OFFSET(0xD849110)
#define CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0xD848C70)

namespace Cinemachine::Utility
{
	inline static constexpr unsigned int UnityVectorExtensions_TypeDefinitionIndex = 56974;

	class UnityVectorExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsUniform(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ISUNIFORM_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Boolean AlmostZero(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ALMOSTZERO_OFFSET))(EA22924C70403BEB);
		}

		static ::UnityEngine::Vector3 ProjectOntoPlane(::UnityEngine::Vector3 E4FABDE113F0F712, ::UnityEngine::Vector3 B354454D491FCE7B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_PROJECTONTOPLANE_OFFSET))(E4FABDE113F0F712, B354454D491FCE7B);
		}

		static ::System::Single SignedAngle(::UnityEngine::Vector3 A718FDDE4D3BD62B, ::UnityEngine::Vector3 B252C70A3367EFB3, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_SIGNEDANGLE_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3, BDB3D854A5FFD6D7);
		}

		static ::UnityEngine::Vector2 Abs(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ABS_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Single ClosestPointOnSegment(::UnityEngine::Vector2 A1602CC9D020D358, ::UnityEngine::Vector2 B1B2E613964525F1, ::UnityEngine::Vector2 B41DE508343100AE)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_CLOSESTPOINTONSEGMENT_OFFSET))(A1602CC9D020D358, B1B2E613964525F1, B41DE508343100AE);
		}

		static ::System::Boolean IsNaN(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ISNAN_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Single ClosestPointOnSegment_1(::UnityEngine::Vector3 A1602CC9D020D358, ::UnityEngine::Vector3 B1B2E613964525F1, ::UnityEngine::Vector3 B41DE508343100AE)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_CLOSESTPOINTONSEGMENT_1_OFFSET))(A1602CC9D020D358, B1B2E613964525F1, B41DE508343100AE);
		}

		static ::System::Single Angle(::UnityEngine::Vector3 A718FDDE4D3BD62B, ::UnityEngine::Vector3 B252C70A3367EFB3)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_ANGLE_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::UnityEngine::Quaternion SafeFromToRotation(::UnityEngine::Vector3 A718FDDE4D3BD62B, ::UnityEngine::Vector3 B252C70A3367EFB3, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYVECTOREXTENSIONS_SAFEFROMTOROTATION_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3, BDB3D854A5FFD6D7);
		}
	};
}
