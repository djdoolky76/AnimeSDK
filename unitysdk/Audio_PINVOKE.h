#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/Audio_PINVOKE_AkPckQueryScope.h"
#include "unitysdk/Audio_PINVOKE_AkPckQueryStatus.h"
#include "unitysdk/Audio_PINVOKE_ScePadControllerBusType.h"
#include "unitysdk/Audio_PINVOKE_ScePadControllerType.h"
#include "unitysdk/Audio_PINVOKE_ScePadVibrationMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Audio_PINVOKE_FlydigiDeviceInterfaceData.h"
#include "unitysdk/Audio_PINVOKE_FlydigiGripQueryResult.h"
#include "unitysdk/Audio_PINVOKE_FlydigiHidAttributes.h"
#include "unitysdk/Audio_PINVOKE_FlydigiHidCaps.h"
#include "unitysdk/Audio_PINVOKE_GlobalStats.h"
#include "unitysdk/Audio_PINVOKE_ScePadColor.h"
#include "unitysdk/Audio_PINVOKE_ScePadContainerIdInfo.h"
#include "unitysdk/Audio_PINVOKE_ScePadInit3Param.h"
#include "unitysdk/Audio_PINVOKE_ScePadJackState.h"
#include "unitysdk/Audio_PINVOKE_ScePadVibrationParam.h"
#include "unitysdk/Audio_PINVOKE_ScePadVolumeGain.h"
#include "unitysdk/System/Guid.h"

namespace Microsoft::Win32::SafeHandles { class SafeFileHandle; }
namespace System { class String; }
namespace System::Text { class UTF8Encoding; }

#define AUDIO_PINVOKE_AKMETER_POLLKWEIGHTEDPOWER_OFFSET UNITYSDK_OFFSET(0x17DB63D0)
#define AUDIO_PINVOKE_AKMETER_POLLPEAKPERCHANNEL_OFFSET UNITYSDK_OFFSET(0x17DB62C0)
#define AUDIO_PINVOKE_AKMETER_POLLPEAK_OFFSET UNITYSDK_OFFSET(0x17DB6240)
#define AUDIO_PINVOKE_AKMETER_POLLRMS_OFFSET UNITYSDK_OFFSET(0x17DB6350)
#define AUDIO_PINVOKE_AKMETER_REGISTER_OFFSET UNITYSDK_OFFSET(0x17DB6140)
#define AUDIO_PINVOKE_AKMETER_RESET_OFFSET UNITYSDK_OFFSET(0x17DB6450)
#define AUDIO_PINVOKE_AKMETER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x17DB61C0)
#define AUDIO_PINVOKE_AKPCK_GETEXTERNALQUERYAPIVERSIONNATIVE_OFFSET UNITYSDK_OFFSET(0x17DB64D0)
#define AUDIO_PINVOKE_AKPCK_GETEXTERNALQUERYAPIVERSION_OFFSET UNITYSDK_OFFSET(0x17DB6610)
#define AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1NATIVE_OFFSET UNITYSDK_OFFSET(0x17DB6550)
#define AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1_1_OFFSET UNITYSDK_OFFSET(0x17DB6950)
#define AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1_OFFSET UNITYSDK_OFFSET(0x17DB6700)
#define AUDIO_PINVOKE_CREATEFILEW_OFFSET UNITYSDK_OFFSET(0x17DB6F60)
#define AUDIO_PINVOKE_FINDSINGLEFLYDIGIVENDORPATH_OFFSET UNITYSDK_OFFSET(0x17DB8650)
#define AUDIO_PINVOKE_FREELIBRARY_OFFSET UNITYSDK_OFFSET(0x17DB7570)
#define AUDIO_PINVOKE_GETGLOBALSTATS_OFFSET UNITYSDK_OFFSET(0x17DB60C0)
#define AUDIO_PINVOKE_GETMODULEHANDLEEXW_OFFSET UNITYSDK_OFFSET(0x17DB73F0)
#define AUDIO_PINVOKE_GETMODULEHANDLE_OFFSET UNITYSDK_OFFSET(0x17DBA6B0)
#define AUDIO_PINVOKE_GETPADERROR_OFFSET UNITYSDK_OFFSET(0x17DBB380)
#define AUDIO_PINVOKE_GETPROCADDRESS_OFFSET UNITYSDK_OFFSET(0x17DB74D0)
#define AUDIO_PINVOKE_HIDD_FREEPREPARSEDDATA_OFFSET UNITYSDK_OFFSET(0x17DB7270)
#define AUDIO_PINVOKE_HIDD_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x17DB70D0)
#define AUDIO_PINVOKE_HIDD_GETHIDGUID_OFFSET UNITYSDK_OFFSET(0x17DB6BA0)
#define AUDIO_PINVOKE_HIDD_GETPREPARSEDDATA_OFFSET UNITYSDK_OFFSET(0x17DB71A0)
#define AUDIO_PINVOKE_HIDP_GETCAPS_OFFSET UNITYSDK_OFFSET(0x17DB72F0)
#define AUDIO_PINVOKE_NAP_GETAUDIOBUFFER_OFFSET UNITYSDK_OFFSET(0x17DBA620)
#define AUDIO_PINVOKE_QUERYSINGLEFLYDIGIGRIP_OFFSET UNITYSDK_OFFSET(0x17DB75F0)
#define AUDIO_PINVOKE_SCEPADCLOSE_OFFSET UNITYSDK_OFFSET(0x17DBAAB0)
#define AUDIO_PINVOKE_SCEPADGETCONTAINERIDINFORMATION_OFFSET UNITYSDK_OFFSET(0x17DBAEE0)
#define AUDIO_PINVOKE_SCEPADGETCONTROLLERBUSTYPE_OFFSET UNITYSDK_OFFSET(0x17DBB200)
#define AUDIO_PINVOKE_SCEPADGETCONTROLLERTYPE_OFFSET UNITYSDK_OFFSET(0x17DBAE60)
#define AUDIO_PINVOKE_SCEPADGETHANDLE_OFFSET UNITYSDK_OFFSET(0x17DBAA20)
#define AUDIO_PINVOKE_SCEPADGETJACKSTATE_OFFSET UNITYSDK_OFFSET(0x17DBAC30)
#define AUDIO_PINVOKE_SCEPADINIT3_OFFSET UNITYSDK_OFFSET(0x17DBA800)
#define AUDIO_PINVOKE_SCEPADINIT_OFFSET UNITYSDK_OFFSET(0x17DBA780)
#define AUDIO_PINVOKE_SCEPADISCONTROLLERUPDATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x17DBB180)
#define AUDIO_PINVOKE_SCEPADOPEN_OFFSET UNITYSDK_OFFSET(0x17DBA990)
#define AUDIO_PINVOKE_SCEPADRESETLIGHTBAR_OFFSET UNITYSDK_OFFSET(0x17DBADE0)
#define AUDIO_PINVOKE_SCEPADSETAUDIOOUTPATH_OFFSET UNITYSDK_OFFSET(0x17DBAB30)
#define AUDIO_PINVOKE_SCEPADSETLIGHTBAR_OFFSET UNITYSDK_OFFSET(0x17DBAD60)
#define AUDIO_PINVOKE_SCEPADSETVIBRATIONMODE_OFFSET UNITYSDK_OFFSET(0x17DBB300)
#define AUDIO_PINVOKE_SCEPADSETVIBRATION_OFFSET UNITYSDK_OFFSET(0x17DBB280)
#define AUDIO_PINVOKE_SCEPADSETVOLUMEGAIN_OFFSET UNITYSDK_OFFSET(0x17DBABB0)
#define AUDIO_PINVOKE_SCEPADTERMINATE_OFFSET UNITYSDK_OFFSET(0x17DBA910)
#define AUDIO_PINVOKE_SETUPDIDESTROYDEVICEINFOLIST_OFFSET UNITYSDK_OFFSET(0x17DB6EE0)
#define AUDIO_PINVOKE_SETUPDIENUMDEVICEINTERFACES_OFFSET UNITYSDK_OFFSET(0x17DB6CF0)
#define AUDIO_PINVOKE_SETUPDIGETCLASSDEVSW_OFFSET UNITYSDK_OFFSET(0x17DB6C20)
#define AUDIO_PINVOKE_SETUPDIGETDEVICEINTERFACEDETAILW_OFFSET UNITYSDK_OFFSET(0x17DB6DE0)
#define AUDIO_PINVOKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DBB490)
#define AUDIO_PINVOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBB480)

inline static constexpr unsigned int Audio_PINVOKE_TypeDefinitionIndex = 96990;

class Audio_PINVOKE : public ::System::Object
{
public:
	static ::System::Object** StaticGet_FlydigiQueryLock()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Audio_PINVOKE_TypeDefinitionIndex)->GetStaticField(0x4ED00);
	}
	static ::System::Text::UTF8Encoding** StaticGet_AkPckStrictUtf8()
	{
		return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(Audio_PINVOKE_TypeDefinitionIndex)->GetStaticField(0x4ED08);
	}
	// static const ::System::String* AkSoundEngineDll_Path; // 0x0
	// static const ::System::Int32 AkMeter_MaxChannels = 0xC; // 0x0
	// static const ::System::Int32 AkMeter_MaxSlots = 0x10; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE__CCTOR_OFFSET))();
	}

	static ::System::Void GetGlobalStats(::Audio_PINVOKE_GlobalStats& out_status)
	{
		return ((::System::Void(*)(::Audio_PINVOKE_GlobalStats&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_GETGLOBALSTATS_OFFSET))(out_status);
	}

	static ::AKRESULT AkMeter_Register(::System::UInt32 in_busID, ::System::UInt32 in_flags)
	{
		return ((::AKRESULT(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_REGISTER_OFFSET))(in_busID, in_flags);
	}

	static ::AKRESULT AkMeter_Unregister(::System::UInt32 in_busID)
	{
		return ((::AKRESULT(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_UNREGISTER_OFFSET))(in_busID);
	}

	static ::System::Single AkMeter_PollPeak(::System::UInt32 in_busID)
	{
		return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_POLLPEAK_OFFSET))(in_busID);
	}

	static ::System::Int32 AkMeter_PollPeakPerChannel(::System::UInt32 in_busID, ::Il2CppArray<::System::Single>* out_pPeaks, ::System::Int32 in_maxCount)
	{
		return ((::System::Int32(*)(::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_POLLPEAKPERCHANNEL_OFFSET))(in_busID, out_pPeaks, in_maxCount);
	}

	static ::System::Single AkMeter_PollRms(::System::UInt32 in_busID)
	{
		return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_POLLRMS_OFFSET))(in_busID);
	}

	static ::System::Single AkMeter_PollKWeightedPower(::System::UInt32 in_busID)
	{
		return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_POLLKWEIGHTEDPOWER_OFFSET))(in_busID);
	}

	static ::System::Void AkMeter_Reset()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKMETER_RESET_OFFSET))();
	}

	static ::System::UInt32 AkPck_GetExternalQueryApiVersionNative()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKPCK_GETEXTERNALQUERYAPIVERSIONNATIVE_OFFSET))();
	}

	static ::Audio_PINVOKE_AkPckQueryStatus AkPck_QueryExternalV1Native(::Il2CppArray<::System::Byte>* externalPathUtf8, ::System::UInt32 externalPathByteCount, ::Audio_PINVOKE_AkPckQueryScope scope, ::System::UInt32 packageId, ::System::UInt32& outResolvedPackageId, ::System::UInt64& outExternalFileId)
	{
		return ((::Audio_PINVOKE_AkPckQueryStatus(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, ::Audio_PINVOKE_AkPckQueryScope, ::System::UInt32, ::System::UInt32&, ::System::UInt64&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1NATIVE_OFFSET))(externalPathUtf8, externalPathByteCount, scope, packageId, outResolvedPackageId, outExternalFileId);
	}

	static ::System::UInt32 AkPck_GetExternalQueryApiVersion()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKPCK_GETEXTERNALQUERYAPIVERSION_OFFSET))();
	}

	static ::Audio_PINVOKE_AkPckQueryStatus AkPck_QueryExternalV1(::Il2CppArray<::System::Byte>* externalPathUtf8, ::System::UInt32 externalPathByteCount, ::Audio_PINVOKE_AkPckQueryScope scope, ::System::UInt32 packageId, ::System::UInt32& outResolvedPackageId, ::System::UInt64& outExternalFileId)
	{
		return ((::Audio_PINVOKE_AkPckQueryStatus(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, ::Audio_PINVOKE_AkPckQueryScope, ::System::UInt32, ::System::UInt32&, ::System::UInt64&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1_OFFSET))(externalPathUtf8, externalPathByteCount, scope, packageId, outResolvedPackageId, outExternalFileId);
	}

	static ::Audio_PINVOKE_AkPckQueryStatus AkPck_QueryExternalV1_1(::System::String* externalPath, ::Audio_PINVOKE_AkPckQueryScope scope, ::System::UInt32 packageId, ::System::UInt32& outResolvedPackageId, ::System::UInt64& outExternalFileId)
	{
		return ((::Audio_PINVOKE_AkPckQueryStatus(*)(::System::String*, ::Audio_PINVOKE_AkPckQueryScope, ::System::UInt32, ::System::UInt32&, ::System::UInt64&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_AKPCK_QUERYEXTERNALV1_1_OFFSET))(externalPath, scope, packageId, outResolvedPackageId, outExternalFileId);
	}

	static ::System::Void HidD_GetHidGuid(::System::Guid& guid)
	{
		return ((::System::Void(*)(::System::Guid&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_HIDD_GETHIDGUID_OFFSET))(guid);
	}

	static ::System::IntPtr SetupDiGetClassDevsW(::System::Guid& guid, ::System::IntPtr enumerator, ::System::IntPtr parent, ::System::UInt32 flags)
	{
		return ((::System::IntPtr(*)(::System::Guid&, ::System::IntPtr, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SETUPDIGETCLASSDEVSW_OFFSET))(guid, enumerator, parent, flags);
	}

	static ::System::Boolean SetupDiEnumDeviceInterfaces(::System::IntPtr set, ::System::IntPtr device, ::System::Guid& guid, ::System::UInt32 index, ::Audio_PINVOKE_FlydigiDeviceInterfaceData& data)
	{
		return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::Guid&, ::System::UInt32, ::Audio_PINVOKE_FlydigiDeviceInterfaceData&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SETUPDIENUMDEVICEINTERFACES_OFFSET))(set, device, guid, index, data);
	}

	static ::System::Boolean SetupDiGetDeviceInterfaceDetailW(::System::IntPtr set, ::Audio_PINVOKE_FlydigiDeviceInterfaceData& data, ::System::IntPtr detail, ::System::UInt32 size, ::System::UInt32& requiredSize, ::System::IntPtr device)
	{
		return ((::System::Boolean(*)(::System::IntPtr, ::Audio_PINVOKE_FlydigiDeviceInterfaceData&, ::System::IntPtr, ::System::UInt32, ::System::UInt32&, ::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SETUPDIGETDEVICEINTERFACEDETAILW_OFFSET))(set, data, detail, size, requiredSize, device);
	}

	static ::System::Boolean SetupDiDestroyDeviceInfoList(::System::IntPtr set)
	{
		return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SETUPDIDESTROYDEVICEINFOLIST_OFFSET))(set);
	}

	static ::Microsoft::Win32::SafeHandles::SafeFileHandle* CreateFileW(::System::String* path, ::System::UInt32 access, ::System::UInt32 share, ::System::IntPtr security, ::System::UInt32 creation, ::System::UInt32 flags, ::System::IntPtr template_)
	{
		return ((::Microsoft::Win32::SafeHandles::SafeFileHandle*(*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_CREATEFILEW_OFFSET))(path, access, share, security, creation, flags, template_);
	}

	static ::System::Boolean HidD_GetAttributes(::Microsoft::Win32::SafeHandles::SafeFileHandle* handle, ::Audio_PINVOKE_FlydigiHidAttributes& attributes)
	{
		return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::Audio_PINVOKE_FlydigiHidAttributes&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_HIDD_GETATTRIBUTES_OFFSET))(handle, attributes);
	}

	static ::System::Boolean HidD_GetPreparsedData(::Microsoft::Win32::SafeHandles::SafeFileHandle* handle, ::System::IntPtr& data)
	{
		return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IntPtr&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_HIDD_GETPREPARSEDDATA_OFFSET))(handle, data);
	}

	static ::System::Boolean HidD_FreePreparsedData(::System::IntPtr data)
	{
		return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_HIDD_FREEPREPARSEDDATA_OFFSET))(data);
	}

	static ::System::Int32 HidP_GetCaps(::System::IntPtr data, ::Audio_PINVOKE_FlydigiHidCaps& caps)
	{
		return ((::System::Int32(*)(::System::IntPtr, ::Audio_PINVOKE_FlydigiHidCaps&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_HIDP_GETCAPS_OFFSET))(data, caps);
	}

	static ::System::Boolean GetModuleHandleExW(::System::UInt32 flags, ::System::String* name, ::System::IntPtr& module)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::IntPtr&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_GETMODULEHANDLEEXW_OFFSET))(flags, name, module);
	}

	static ::System::IntPtr GetProcAddress(::System::IntPtr module, ::System::String* name)
	{
		return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_GETPROCADDRESS_OFFSET))(module, name);
	}

	static ::System::Boolean FreeLibrary(::System::IntPtr module)
	{
		return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FREELIBRARY_OFFSET))(module);
	}

	static ::Audio_PINVOKE_FlydigiGripQueryResult QuerySingleFlydigiGrip(::System::String* cachedPath, ::System::Int32 cachedSupported)
	{
		return ((::Audio_PINVOKE_FlydigiGripQueryResult(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_QUERYSINGLEFLYDIGIGRIP_OFFSET))(cachedPath, cachedSupported);
	}

	static ::System::String* FindSingleFlydigiVendorPath()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FINDSINGLEFLYDIGIVENDORPATH_OFFSET))();
	}

	static ::System::Void NAP_GetAudioBuffer(::Il2CppArray<::System::Single>* out_fSamplesData, ::System::UInt32 in_uStartIndex, ::System::UInt32 in_uSize)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_NAP_GETAUDIOBUFFER_OFFSET))(out_fSamplesData, in_uStartIndex, in_uSize);
	}

	static ::System::IntPtr GetModuleHandle(::System::String* lpModuleName)
	{
		return ((::System::IntPtr(*)(::System::String*))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_GETMODULEHANDLE_OFFSET))(lpModuleName);
	}

	static ::System::Int32 scePadInit()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADINIT_OFFSET))();
	}

	static ::System::Int32 scePadInit3(::Audio_PINVOKE_ScePadInit3Param& pParam)
	{
		return ((::System::Int32(*)(::Audio_PINVOKE_ScePadInit3Param&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADINIT3_OFFSET))(pParam);
	}

	static ::System::Void scePadTerminate()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADTERMINATE_OFFSET))();
	}

	static ::System::Int32 scePadOpen(::System::Int32 userId, ::System::Int32 type, ::System::Int32 index, ::System::IntPtr pParam)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADOPEN_OFFSET))(userId, type, index, pParam);
	}

	static ::System::Int32 scePadGetHandle(::System::Int32 userId, ::System::Int32 type, ::System::Int32 index)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADGETHANDLE_OFFSET))(userId, type, index);
	}

	static ::System::Int32 scePadClose(::System::Int32 handle)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADCLOSE_OFFSET))(handle);
	}

	static ::System::Int32 scePadSetAudioOutPath(::System::Int32 handle, ::System::Int32 path)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADSETAUDIOOUTPATH_OFFSET))(handle, path);
	}

	static ::System::Int32 scePadSetVolumeGain(::System::Int32 handle, ::Audio_PINVOKE_ScePadVolumeGain& pGain)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadVolumeGain&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADSETVOLUMEGAIN_OFFSET))(handle, pGain);
	}

	static ::System::Int32 scePadGetJackState(::System::Int32 handle, ::Audio_PINVOKE_ScePadJackState& pState)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadJackState&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADGETJACKSTATE_OFFSET))(handle, pState);
	}

	static ::System::Int32 scePadSetLightBar(::System::Int32 handle, ::Audio_PINVOKE_ScePadColor& pParam)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadColor&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADSETLIGHTBAR_OFFSET))(handle, pParam);
	}

	static ::System::Int32 scePadResetLightBar(::System::Int32 handle)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADRESETLIGHTBAR_OFFSET))(handle);
	}

	static ::System::Int32 scePadGetControllerType(::System::Int32 handle, ::Audio_PINVOKE_ScePadControllerType& pControllerType)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadControllerType&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADGETCONTROLLERTYPE_OFFSET))(handle, pControllerType);
	}

	static ::System::Int32 scePadGetContainerIdInformation(::System::Int32 handle, ::Audio_PINVOKE_ScePadContainerIdInfo& pInfo)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadContainerIdInfo&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADGETCONTAINERIDINFORMATION_OFFSET))(handle, pInfo);
	}

	static ::System::Int32 scePadIsControllerUpdateRequired(::System::Int32 handle)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADISCONTROLLERUPDATEREQUIRED_OFFSET))(handle);
	}

	static ::System::Int32 scePadGetControllerBusType(::System::Int32 handle, ::Audio_PINVOKE_ScePadControllerBusType& pBusType)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadControllerBusType&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADGETCONTROLLERBUSTYPE_OFFSET))(handle, pBusType);
	}

	static ::System::Int32 scePadSetVibration(::System::Int32 handle, ::Audio_PINVOKE_ScePadVibrationParam& pParam)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadVibrationParam&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADSETVIBRATION_OFFSET))(handle, pParam);
	}

	static ::System::Int32 scePadSetVibrationMode(::System::Int32 handle, ::Audio_PINVOKE_ScePadVibrationMode mode)
	{
		return ((::System::Int32(*)(::System::Int32, ::Audio_PINVOKE_ScePadVibrationMode))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_SCEPADSETVIBRATIONMODE_OFFSET))(handle, mode);
	}

	static ::System::String* GetPadError(::System::UInt32 ret)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_GETPADERROR_OFFSET))(ret);
	}
};
