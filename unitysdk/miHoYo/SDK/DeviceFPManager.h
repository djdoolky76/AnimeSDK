#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { class Random; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_DEVICEFPMANAGER_CHECKINVALIDDEVICEFPVALUE_OFFSET UNITYSDK_OFFSET(0x83A23A0)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETDEVICEFP_OFFSET UNITYSDK_OFFSET(0x83A1ED0)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETFPKEY_OFFSET UNITYSDK_OFFSET(0x83A0190)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETRANDOMHEXNUMBER_OFFSET UNITYSDK_OFFSET(0x83A2420)
#define MIHOYO_SDK_DEVICEFPMANAGER_REFRESH_OFFSET UNITYSDK_OFFSET(0x83A2860)
#define MIHOYO_SDK_DEVICEFPMANAGER_REQUESTDEVICEFP_OFFSET UNITYSDK_OFFSET(0x83A0210)
#define MIHOYO_SDK_DEVICEFPMANAGER_REQUESTEXTLIST_OFFSET UNITYSDK_OFFSET(0x83A2940)
#define MIHOYO_SDK_DEVICEFPMANAGER_SETFPKEY_OFFSET UNITYSDK_OFFSET(0x83A24C0)
#define MIHOYO_SDK_DEVICEFPMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x83A2B30)
#define MIHOYO_SDK_DEVICEFPMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x83A2850)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int DeviceFPManager_TypeDefinitionIndex = 45920;

	class DeviceFPManager : public ::System::Object
	{
	public:
		static ::System::Random** StaticGet_random()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(DeviceFPManager_TypeDefinitionIndex)->GetStaticField(0x45B0, 2);
		}
		static ::MiHoYo::SDK::DeviceFPManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::DeviceFPManager**)Il2CppClass::FromTypeDefinitionIndex(DeviceFPManager_TypeDefinitionIndex)->GetStaticField(0x45B8, 2);
		}
		// static const ::System::String* DEVICE_ID; // 0x0
		// static const ::System::String* DEVICE_FP; // 0x0
		// static const ::System::String* SEED_ID; // 0x0
		// static const ::System::String* SEED_TIME; // 0x0
		// static const ::System::String* DEVICE_UID; // 0x0
		// static const ::System::String* GPU_NAME; // 0x0
		// static const ::System::String* REGISTRY_KEY_NAME; // 0x0
		// static const ::System::String* SOFTWARE; // 0x0
		// static const ::System::Int32 deviceFFDefaultCount = 0xA; // 0x0
		// static const ::System::Int32 deviceFPFailCountt = 0xB; // 0x0
		// static const ::System::Int32 deviceIdCount = 0x10; // 0x0
		::System::String* gpuName; // 0x10
		::System::String* deviceFP; // 0x18
		::System::String* deviceUID; // 0x20
		::System::String* seedId; // 0x28
		::System::String* seedTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER__CCTOR_OFFSET))();
		}

		::System::String* GetFPKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_GETFPKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void RequestDeviceFP(::System::Collections::Generic::List_1<::System::String*>* A0A6E7CA9F44029D, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_REQUESTDEVICEFP_OFFSET))(this, A0A6E7CA9F44029D, B3D271288425E9AB);
		}

		::System::Void Refresh(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_REFRESH_OFFSET))(this, B3D271288425E9AB);
		}

		::System::String* GetDeviceFP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_GETDEVICEFP_OFFSET))(this);
		}

		::System::Void RequestExtList(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_REQUESTEXTLIST_OFFSET))(this, B3D271288425E9AB);
		}

		::System::String* GetRandomHexNumber(::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_GETRANDOMHEXNUMBER_OFFSET))(this, BB005DE2F98DE661);
		}

		::System::Void SetFPKey(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_SETFPKEY_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean CheckInvalidDeviceFpValue(::System::String* ABC48621E9588ED6, ::System::String* FA9A60DA2D887044)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DEVICEFPMANAGER_CHECKINVALIDDEVICEFPVALUE_OFFSET))(this, ABC48621E9588ED6, FA9A60DA2D887044);
		}
	};
}
