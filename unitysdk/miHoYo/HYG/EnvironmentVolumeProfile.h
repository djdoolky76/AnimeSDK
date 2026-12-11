#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeProfile.h"

class B863B02AA4A9BB97;
class E2B876317596EF57;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class VolumeComponent; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_APPLYREALTIMEPROFILE_OFFSET UNITYSDK_OFFSET(0x9A83780)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_CREATEREALTIMEVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0x9A82DC0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYPROFILEOBJECTS_OFFSET UNITYSDK_OFFSET(0x9A83610)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYUNITYOBJECT_OFFSET UNITYSDK_OFFSET(0x9A82C70)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0x9A82090)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETBASECOMPONENT_OFFSET UNITYSDK_OFFSET(0x9A81C60)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETBASEPARAMETER_OFFSET UNITYSDK_OFFSET(0x9A81E40)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x9A82880)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INITCOMPONENTPARAMETER_OFFSET UNITYSDK_OFFSET(0x9A81490)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INITPARENTPROFILEASSET_OFFSET UNITYSDK_OFFSET(0x9A826D0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INIT_OFFSET UNITYSDK_OFFSET(0x9A82600)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INTERAPPLYREALTIMEPROFILE_OFFSET UNITYSDK_OFFSET(0x9A82350)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9A83C20)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A81FE0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___IFIXBASEPROXY_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x9A83C10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile_TypeDefinitionIndex = 2183;

	class EnvironmentVolumeProfile : public ::UnityEngine::Rendering::VolumeProfile
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* ParentProfile; // 0x28
		::System::UInt32 _parentProfileLoadHandle; // 0x30
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::EnvironmentVolumeProfile* _parentProfileAsset; // 0x38
		::System::Boolean initialized; // 0x40
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* _runtimeComponents; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE__CTOR_OFFSET))(this);
		}

		::System::Void InitComponentParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INITCOMPONENTPARAMETER_OFFSET))(this);
		}

		static ::System::Void DestroyVolumeProfile(::UnityEngine::Rendering::VolumeProfile* B2329B718B01DB2E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYVOLUMEPROFILE_OFFSET))(B2329B718B01DB2E);
		}

		::System::Void InterApplyRealTimeProfile(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831, ::System::Single F32B5A696E754341, ::UnityEngine::Rendering::VolumeProfile* B2329B718B01DB2E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INTERAPPLYREALTIMEPROFILE_OFFSET))(this, E840D415314A6831, F32B5A696E754341, B2329B718B01DB2E);
		}

		::B863B02AA4A9BB97* GetBaseParameter(::E2B876317596EF57* A3EEACB3B1B5AF67, ::B863B02AA4A9BB97* A45CB6BAABFE5407)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::E2B876317596EF57*, ::B863B02AA4A9BB97*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETBASEPARAMETER_OFFSET))(this, A3EEACB3B1B5AF67, A45CB6BAABFE5407);
		}

		::System::Void Init(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INIT_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::E2B876317596EF57* GetBaseComponent(::UnityEngine::Rendering::VolumeComponent* F742CA028533CE37)
		{
			return ((::E2B876317596EF57*(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETBASECOMPONENT_OFFSET))(this, F742CA028533CE37);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* GetComponents()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_GETCOMPONENTS_OFFSET))(this);
		}

		static ::System::Void DestroyUnityObject(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYUNITYOBJECT_OFFSET))(E6305A864FEE47A4);
		}

		::UnityEngine::Rendering::VolumeProfile* CreateRealTimeVolumeProfile()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_CREATEREALTIMEVOLUMEPROFILE_OFFSET))(this);
		}

		static ::System::Void DestroyProfileObjects(::UnityEngine::Rendering::VolumeProfile* B2329B718B01DB2E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_DESTROYPROFILEOBJECTS_OFFSET))(B2329B718B01DB2E);
		}

		::System::Void ApplyRealTimeProfile(::System::Single F32B5A696E754341, ::UnityEngine::Rendering::VolumeProfile* B2329B718B01DB2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_APPLYREALTIMEPROFILE_OFFSET))(this, F32B5A696E754341, B2329B718B01DB2E);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* __iFixBaseProxy_GetComponents()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___IFIXBASEPROXY_GETCOMPONENTS_OFFSET))(this);
		}

		::System::Void InitParentProfileAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_INITPARENTPROFILEASSET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_ONENABLE_OFFSET))(this);
		}
	};
}
