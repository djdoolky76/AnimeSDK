#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/NNNAEIGOIIK.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace MoleMole { class ZipLineSubSystem; }
namespace MoleMole { class ZipLineSubSystem_MainState; }
namespace System { class String; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_CURRENTINSLIDEROPECAMERA_OFFSET UNITYSDK_OFFSET(0x16AB7C00)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_ENTERPOSITION_OFFSET UNITYSDK_OFFSET(0x16AB83F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_FINALCAMERAKEY_NOLASTKEY_OFFSET UNITYSDK_OFFSET(0x16AB83B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_FINALCAMERAKEY_OFFSET UNITYSDK_OFFSET(0x16AB83D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_INREVERSEDIRECTION_OFFSET UNITYSDK_OFFSET(0x16AB7C20)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_OVERRIDECAMERAKEY_OFFSET UNITYSDK_OFFSET(0x16AB8390)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16AB8410)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SETBASECAMERAKEY_1_OFFSET UNITYSDK_OFFSET(0x16AB8050)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SETBASECAMERAKEY_OFFSET UNITYSDK_OFFSET(0x16AB7C40)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_CURRENTINSLIDEROPECAMERA_OFFSET UNITYSDK_OFFSET(0x16AB7C10)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_ENTERPOSITION_OFFSET UNITYSDK_OFFSET(0x16AB8400)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_FINALCAMERAKEY_NOLASTKEY_OFFSET UNITYSDK_OFFSET(0x16AB83C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_FINALCAMERAKEY_OFFSET UNITYSDK_OFFSET(0x16AB83E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_INREVERSEDIRECTION_OFFSET UNITYSDK_OFFSET(0x16AB7C30)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_OVERRIDECAMERAKEY_OFFSET UNITYSDK_OFFSET(0x16AB83A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16AB7A50)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_0_OFFSET UNITYSDK_OFFSET(0x16AB8690)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_1_OFFSET UNITYSDK_OFFSET(0x16AB8910)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_2_OFFSET UNITYSDK_OFFSET(0x16AB8AA0)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_CameraModel_TypeDefinitionIndex = 59030;

	class ZipLineSubSystem_CameraModel : public ::NDJMLGEEHAC
	{
	public:
		::System::String* LastCameraKey; // 0x88
		::OFFOKECEPFF_1<::System::Boolean>* _CurrentInSlideRopeCamera_k__BackingField; // 0x90
		::IPPLCLPPPNI_1<::System::String*>* _FinalCameraKey_NoLastKey_k__BackingField; // 0x98
		::MoleMole::ZipLineSubSystem* _ownerSubSystem; // 0xA0
		::IPPLCLPPPNI_1<::System::String*>* _FinalCameraKey_k__BackingField; // 0xA8
		::MoleMole::ZipLineSubSystem_MainState* _mainState; // 0xB0
		::OFFOKECEPFF_1<::System::Boolean>* _InReverseDirection_k__BackingField; // 0xB8
		::KNKGFOKEBLI_1<::NNNAEIGOIIK>* _OverrideCameraKey_k__BackingField; // 0xC0
		::OFFOKECEPFF_1<::System::String*>* BaseCameraKey; // 0xC8
		::OFFOKECEPFF_1<::UnityEngine::Vector3>* _EnterPosition_k__BackingField; // 0xD0
		::System::Boolean _forceUpdateWhenChangeBaseKey; // 0xD8

		::System::Void _ctor(::MoleMole::ZipLineSubSystem* ownerSubSystem, ::MoleMole::ZipLineSubSystem_MainState* mainState)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem*, ::MoleMole::ZipLineSubSystem_MainState*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__CTOR_OFFSET))(this, ownerSubSystem, mainState);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_CurrentInSlideRopeCamera()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_CURRENTINSLIDEROPECAMERA_OFFSET))(this);
		}

		::System::Void set_CurrentInSlideRopeCamera(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_CURRENTINSLIDEROPECAMERA_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_InReverseDirection()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_INREVERSEDIRECTION_OFFSET))(this);
		}

		::System::Void set_InReverseDirection(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_INREVERSEDIRECTION_OFFSET))(this, value);
		}

		::System::Void SetBaseCameraKey(::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SETBASECAMERAKEY_OFFSET))(this, key);
		}

		::System::Void SetBaseCameraKey_1(::System::String* key, ::UnityEngine::Vector3 position)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SETBASECAMERAKEY_1_OFFSET))(this, key, position);
		}

		::KNKGFOKEBLI_1<::NNNAEIGOIIK>* get_OverrideCameraKey()
		{
			return ((::KNKGFOKEBLI_1<::NNNAEIGOIIK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_OVERRIDECAMERAKEY_OFFSET))(this);
		}

		::System::Void set_OverrideCameraKey(::KNKGFOKEBLI_1<::NNNAEIGOIIK>* value)
		{
			return ((::System::Void(*)(::PVOID, ::KNKGFOKEBLI_1<::NNNAEIGOIIK>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_OVERRIDECAMERAKEY_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::String*>* get_FinalCameraKey_NoLastKey()
		{
			return ((::IPPLCLPPPNI_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_FINALCAMERAKEY_NOLASTKEY_OFFSET))(this);
		}

		::System::Void set_FinalCameraKey_NoLastKey(::IPPLCLPPPNI_1<::System::String*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_FINALCAMERAKEY_NOLASTKEY_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::String*>* get_FinalCameraKey()
		{
			return ((::IPPLCLPPPNI_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_FINALCAMERAKEY_OFFSET))(this);
		}

		::System::Void set_FinalCameraKey(::IPPLCLPPPNI_1<::System::String*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_FINALCAMERAKEY_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::UnityEngine::Vector3>* get_EnterPosition()
		{
			return ((::OFFOKECEPFF_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_GET_ENTERPOSITION_OFFSET))(this);
		}

		::System::Void set_EnterPosition(::OFFOKECEPFF_1<::UnityEngine::Vector3>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_SET_ENTERPOSITION_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::String* _OnCreateProperty_b__32_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_0_OFFSET))(this);
		}

		::System::String* _OnCreateProperty_b__32_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_1_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__32_2(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CAMERAMODEL__ONCREATEPROPERTY_B__32_2_OFFSET))(this, _);
		}
	};
}
