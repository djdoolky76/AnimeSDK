#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState_BlendHintValue.h"
#include "unitysdk/Cinemachine/CameraState_CustomBlendable.h"
#include "unitysdk/Cinemachine/LensSettings.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define CINEMACHINE_CAMERASTATE_ADDCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0xD84C6A0)
#define CINEMACHINE_CAMERASTATE_APPLYPOSBLENDHINT_OFFSET UNITYSDK_OFFSET(0xD850460)
#define CINEMACHINE_CAMERASTATE_APPLYROTBLENDHINT_OFFSET UNITYSDK_OFFSET(0xD84E4E0)
#define CINEMACHINE_CAMERASTATE_FINDCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0xD84DF30)
#define CINEMACHINE_CAMERASTATE_GETCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0xD84A2E0)
#define CINEMACHINE_CAMERASTATE_GET_CORRECTEDORIENTATION_OFFSET UNITYSDK_OFFSET(0xD83E160)
#define CINEMACHINE_CAMERASTATE_GET_CORRECTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xD83E350)
#define CINEMACHINE_CAMERASTATE_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xD84D9E0)
#define CINEMACHINE_CAMERASTATE_GET_FINALORIENTATION_OFFSET UNITYSDK_OFFSET(0xD84DB30)
#define CINEMACHINE_CAMERASTATE_GET_FINALPOSITION_OFFSET UNITYSDK_OFFSET(0xD84E520)
#define CINEMACHINE_CAMERASTATE_GET_HASLOOKAT_OFFSET UNITYSDK_OFFSET(0xD848630)
#define CINEMACHINE_CAMERASTATE_GET_NUMCUSTOMBLENDABLES_OFFSET UNITYSDK_OFFSET(0xD84D4E0)
#define CINEMACHINE_CAMERASTATE_INTERPOLATEFOV_OFFSET UNITYSDK_OFFSET(0xD84E560)
#define CINEMACHINE_CAMERASTATE_INTERPOLATEPOSITION_OFFSET UNITYSDK_OFFSET(0xD84D4F0)
#define CINEMACHINE_CAMERASTATE_LERP_OFFSET UNITYSDK_OFFSET(0xD84E6C0)
#define CINEMACHINE_CAMERASTATE_SET_NUMCUSTOMBLENDABLES_OFFSET UNITYSDK_OFFSET(0xD8504A0)
#define CINEMACHINE_CAMERASTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD84DF10)

namespace Cinemachine
{
	inline static constexpr unsigned int CameraState_TypeDefinitionIndex = 56984;

	struct alignas(8) CameraState
	{
		static ::UnityEngine::Vector3* StaticGet_kNoPoint()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CameraState_TypeDefinitionIndex)->GetStaticField(0x9B80, 1);
		}
		::Cinemachine::LensSettings Lens; // 0x10
		::UnityEngine::Vector3 ReferenceUp; // 0x44
		::UnityEngine::Vector3 ReferenceLookAt; // 0x50
		::UnityEngine::Vector3 RawPosition; // 0x5C
		::UnityEngine::Quaternion RawOrientation; // 0x68
		::UnityEngine::Vector3 PositionDampingBypass; // 0x78
		::System::Single ShotQuality; // 0x84
		::UnityEngine::Vector3 PositionCorrection; // 0x88
		::UnityEngine::Quaternion OrientationCorrection; // 0x94
		::Cinemachine::CameraState_BlendHintValue BlendHint; // 0xA4
		::Cinemachine::CameraState_CustomBlendable mCustom0; // 0xA8
		::Cinemachine::CameraState_CustomBlendable mCustom1; // 0xB8
		::Cinemachine::CameraState_CustomBlendable mCustom2; // 0xC8
		::Cinemachine::CameraState_CustomBlendable mCustom3; // 0xD8
		::System::Collections::Generic::List_1<::System::Object*>* m_CustomOverflow; // 0xE8
		::System::Int32 _NumCustomBlendables_k__BackingField; // 0xF0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE__CCTOR_OFFSET))();
		}

		::System::Int32 get_NumCustomBlendables()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_NUMCUSTOMBLENDABLES_OFFSET))(this);
		}

		::UnityEngine::Vector3 InterpolatePosition(::UnityEngine::Vector3 B3EB596E1EF20B44, ::UnityEngine::Vector3 F712410219882A61, ::UnityEngine::Vector3 F3D5A37D60F5CB90, ::UnityEngine::Vector3 A6968163C2A88CAA, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_INTERPOLATEPOSITION_OFFSET))(this, B3EB596E1EF20B44, F712410219882A61, F3D5A37D60F5CB90, A6968163C2A88CAA, E3528DD04464D710);
		}

		/*
		static ::Cinemachine::CameraState get_Default()
		{
			return ((::Cinemachine::CameraState(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_DEFAULT_OFFSET))();
		}
		*/

		::Cinemachine::CameraState_CustomBlendable GetCustomBlendable(::System::Int32 A49D34EC4D431153)
		{
			return ((::Cinemachine::CameraState_CustomBlendable(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GETCUSTOMBLENDABLE_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Quaternion get_FinalOrientation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_FINALORIENTATION_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_CorrectedOrientation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_CORRECTEDORIENTATION_OFFSET))(this);
		}

		::System::Void AddCustomBlendable(::Cinemachine::CameraState_CustomBlendable E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState_CustomBlendable))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_ADDCUSTOMBLENDABLE_OFFSET))(this, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Quaternion ApplyRotBlendHint(::UnityEngine::Quaternion E4AA5D68E18D7D14, ::Cinemachine::CameraState_BlendHintValue A135E60290472CC1, ::UnityEngine::Quaternion AC0867AF43A37FF5, ::Cinemachine::CameraState_BlendHintValue A4FA1BCEBE7AF44B, ::UnityEngine::Quaternion B5672D24CCB126FA, ::UnityEngine::Quaternion BD84BB01619B05FE)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::Cinemachine::CameraState_BlendHintValue, ::UnityEngine::Quaternion, ::Cinemachine::CameraState_BlendHintValue, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_APPLYROTBLENDHINT_OFFSET))(E4AA5D68E18D7D14, A135E60290472CC1, AC0867AF43A37FF5, A4FA1BCEBE7AF44B, B5672D24CCB126FA, BD84BB01619B05FE);
		}

		::UnityEngine::Vector3 get_FinalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_FINALPOSITION_OFFSET))(this);
		}

		static ::System::Single InterpolateFOV(::System::Single AF7D0A91E7AEA763, ::System::Single BFB4F31E4D83B4A7, ::System::Single A0E0AD3D9C587D67, ::System::Single E2D1B86D928D852B, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_INTERPOLATEFOV_OFFSET))(AF7D0A91E7AEA763, BFB4F31E4D83B4A7, A0E0AD3D9C587D67, E2D1B86D928D852B, E3528DD04464D710);
		}

		::System::Int32 FindCustomBlendable(::UnityEngine::Object* FE979181B030772A)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_FINDCUSTOMBLENDABLE_OFFSET))(this, FE979181B030772A);
		}

		/*
		static ::Cinemachine::CameraState Lerp(::Cinemachine::CameraState FFD140D50A142A47, ::Cinemachine::CameraState E679F1A32EC7AF3F, ::System::Single E3528DD04464D710)
		{
			return ((::Cinemachine::CameraState(*)(::Cinemachine::CameraState, ::Cinemachine::CameraState, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_LERP_OFFSET))(FFD140D50A142A47, E679F1A32EC7AF3F, E3528DD04464D710);
		}
		*/

		::UnityEngine::Vector3 get_CorrectedPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_CORRECTEDPOSITION_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 ApplyPosBlendHint(::UnityEngine::Vector3 B3EB596E1EF20B44, ::Cinemachine::CameraState_BlendHintValue A135E60290472CC1, ::UnityEngine::Vector3 F3D5A37D60F5CB90, ::Cinemachine::CameraState_BlendHintValue A4FA1BCEBE7AF44B, ::UnityEngine::Vector3 B5672D24CCB126FA, ::UnityEngine::Vector3 BD84BB01619B05FE)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::Cinemachine::CameraState_BlendHintValue, ::UnityEngine::Vector3, ::Cinemachine::CameraState_BlendHintValue, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_APPLYPOSBLENDHINT_OFFSET))(B3EB596E1EF20B44, A135E60290472CC1, F3D5A37D60F5CB90, A4FA1BCEBE7AF44B, B5672D24CCB126FA, BD84BB01619B05FE);
		}

		::System::Boolean get_HasLookAt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_GET_HASLOOKAT_OFFSET))(this);
		}

		::System::Void set_NumCustomBlendables(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CAMERASTATE_SET_NUMCUSTOMBLENDABLES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
