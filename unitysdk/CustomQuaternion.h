#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CUSTOMQUATERNION_ANGLE_OFFSET UNITYSDK_OFFSET(0x85E3560)
#define CUSTOMQUATERNION_DOT_OFFSET UNITYSDK_OFFSET(0x85E3800)
#define CUSTOMQUATERNION_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x85E3050)
#define CUSTOMQUATERNION_GET_LENGTHSQUARED_OFFSET UNITYSDK_OFFSET(0x85E3D50)
#define CUSTOMQUATERNION_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x85E3090)
#define CUSTOMQUATERNION_GET_XYZ_OFFSET UNITYSDK_OFFSET(0x85E3A50)
#define CUSTOMQUATERNION_LOOKROTATION_1_OFFSET UNITYSDK_OFFSET(0x85E4060)
#define CUSTOMQUATERNION_LOOKROTATION_OFFSET UNITYSDK_OFFSET(0x85E3F80)
#define CUSTOMQUATERNION_NORMALIZE_1_OFFSET UNITYSDK_OFFSET(0x85E3D80)
#define CUSTOMQUATERNION_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x85E3900)
#define CUSTOMQUATERNION_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x85E3AC0)
#define CUSTOMQUATERNION_ROTATETOWARDS_OFFSET UNITYSDK_OFFSET(0x85E44B0)
#define CUSTOMQUATERNION_SET_XYZ_OFFSET UNITYSDK_OFFSET(0x85E3AA0)
#define CUSTOMQUATERNION_SLERPUNCLAMPED_1_OFFSET UNITYSDK_OFFSET(0x85E31C0)
#define CUSTOMQUATERNION_SLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x85E30D0)
#define CUSTOMQUATERNION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x85E3070)
#define CUSTOMQUATERNION__CTOR_OFFSET UNITYSDK_OFFSET(0x85E3A70)

inline static constexpr unsigned int CustomQuaternion_TypeDefinitionIndex = 168;

struct alignas(4) CustomQuaternion
{
	// static const ::System::Single radToDeg; // 0x0
	// static const ::System::Single kEpsilon; // 0x0
	::System::Single x; // 0x10
	::System::Single y; // 0x14
	::System::Single z; // 0x18
	::System::Single w; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 EA22924C70403BEB, ::System::Single FA30CB9475971A48)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION__CTOR_OFFSET))(this, EA22924C70403BEB, FA30CB9475971A48);
	}

	::System::Void _ctor_1(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367, ::System::Single FA30CB9475971A48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION__CTOR_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
	}

	/*
	static ::CustomQuaternion get_identity()
	{
		return ((::CustomQuaternion(*)())((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_GET_IDENTITY_OFFSET))();
	}
	*/

	::System::Single get_Length()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_GET_LENGTH_OFFSET))(this);
	}

	/*
	static ::CustomQuaternion SlerpUnclamped(::CustomQuaternion BF834F5665C88EA2, ::CustomQuaternion E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
	{
		return ((::CustomQuaternion(*)(::CustomQuaternion, ::CustomQuaternion, ::System::Single))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_SLERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
	}
	*/

	/*
	static ::System::Single Angle(::CustomQuaternion BF834F5665C88EA2, ::CustomQuaternion E127E220E7FA5ED0)
	{
		return ((::System::Single(*)(::CustomQuaternion, ::CustomQuaternion))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_ANGLE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}
	*/

	/*
	static ::System::Void Normalize(::CustomQuaternion& FF0DF5025148089D, ::CustomQuaternion& EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::CustomQuaternion&, ::CustomQuaternion&))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_NORMALIZE_OFFSET))(FF0DF5025148089D, EA4F97DD668BF1E6);
	}
	*/

	::UnityEngine::Vector3 get_xyz()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_GET_XYZ_OFFSET))(this);
	}

	::System::Void set_xyz(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_SET_XYZ_OFFSET))(this, E195662459BB85EA);
	}

	/*
	static ::UnityEngine::Vector3 op_Multiply(::CustomQuaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
	{
		return ((::UnityEngine::Vector3(*)(::CustomQuaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_OP_MULTIPLY_OFFSET))(B2FCE2F5AE4B192B, F9EF1CDB5AE4F0DF);
	}
	*/

	/*
	static ::CustomQuaternion SlerpUnclamped_1(::CustomQuaternion& BF834F5665C88EA2, ::CustomQuaternion& E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
	{
		return ((::CustomQuaternion(*)(::CustomQuaternion&, ::CustomQuaternion&, ::System::Single))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_SLERPUNCLAMPED_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
	}
	*/

	/*
	static ::CustomQuaternion Normalize_1(::CustomQuaternion FF0DF5025148089D)
	{
		return ((::CustomQuaternion(*)(::CustomQuaternion))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_NORMALIZE_1_OFFSET))(FF0DF5025148089D);
	}
	*/

	/*
	static ::CustomQuaternion LookRotation(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 F4012C56F7B5F6B9)
	{
		return ((::CustomQuaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_LOOKROTATION_OFFSET))(F73FAE8127CAD413, F4012C56F7B5F6B9);
	}
	*/

	/*
	static ::CustomQuaternion LookRotation_1(::UnityEngine::Vector3& F73FAE8127CAD413, ::UnityEngine::Vector3& BDB3D854A5FFD6D7)
	{
		return ((::CustomQuaternion(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_LOOKROTATION_1_OFFSET))(F73FAE8127CAD413, BDB3D854A5FFD6D7);
	}
	*/

	/*
	static ::CustomQuaternion RotateTowards(::CustomQuaternion F4191CE07968336A, ::CustomQuaternion F057CEE851D2D769, ::System::Single B1B60DCA062241A3)
	{
		return ((::CustomQuaternion(*)(::CustomQuaternion, ::CustomQuaternion, ::System::Single))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_ROTATETOWARDS_OFFSET))(F4191CE07968336A, F057CEE851D2D769, B1B60DCA062241A3);
	}
	*/

	::System::Single get_LengthSquared()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_GET_LENGTHSQUARED_OFFSET))(this);
	}

	/*
	static ::System::Single Dot(::CustomQuaternion BF834F5665C88EA2, ::CustomQuaternion E127E220E7FA5ED0)
	{
		return ((::System::Single(*)(::CustomQuaternion, ::CustomQuaternion))((::PBYTE)hIl2Cpp + CUSTOMQUATERNION_DOT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}
	*/
};
