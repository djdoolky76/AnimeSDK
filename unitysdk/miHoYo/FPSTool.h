#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/BB3152D45828B892_A136038D8363BC84.h"

class AC963676E602D5CE;
class ADB93935B8A4E0E8;
class BB3152D45828B892;
class BD03C5AD3E9E4EB9;
class FEF3DCEFD4C41369;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AndroidJavaObject; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::UI { class InputFieldEx; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_FPSTOOL_APPENDPLAYERPOSITIONINFO_OFFSET UNITYSDK_OFFSET(0xCBC59D0)
#define MIHOYO_FPSTOOL_CLEARPERFMARKER_OFFSET UNITYSDK_OFFSET(0xCBC8BF0)
#define MIHOYO_FPSTOOL_DESTROYPOWER_OFFSET UNITYSDK_OFFSET(0xCBC6850)
#define MIHOYO_FPSTOOL_GETCACHEDLOCALIPV4_OFFSET UNITYSDK_OFFSET(0xCBC5800)
#define MIHOYO_FPSTOOL_GETENGINECHANGELISTTEXT_OFFSET UNITYSDK_OFFSET(0xCBC56F0)
#define MIHOYO_FPSTOOL_GETLOCALIPV4_OFFSET UNITYSDK_OFFSET(0xCBC8FB0)
#define MIHOYO_FPSTOOL_GETPACKAGECHANGELISTTEXT_OFFSET UNITYSDK_OFFSET(0xCBC55C0)
#define MIHOYO_FPSTOOL_GETREDSTRING_OFFSET UNITYSDK_OFFSET(0xCBC9040)
#define MIHOYO_FPSTOOL_GET_DEFAULTSHOWFPSINFO_OFFSET UNITYSDK_OFFSET(0xCBC3E90)
#define MIHOYO_FPSTOOL_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0xCBC8BE0)
#define MIHOYO_FPSTOOL_GET_ISSHOWFPSINFO_OFFSET UNITYSDK_OFFSET(0xCBC9230)
#define MIHOYO_FPSTOOL_GET_JANKBIGCOUNTSOFAR_OFFSET UNITYSDK_OFFSET(0xCBC66F0)
#define MIHOYO_FPSTOOL_GET_JANKCOUNTSOFAR_OFFSET UNITYSDK_OFFSET(0xCBC9220)
#define MIHOYO_FPSTOOL_GET_POWERCURRENTMA_OFFSET UNITYSDK_OFFSET(0xCBC9170)
#define MIHOYO_FPSTOOL_GET_POWERDATAVALID_OFFSET UNITYSDK_OFFSET(0xCBC8BC0)
#define MIHOYO_FPSTOOL_INITJANK_OFFSET UNITYSDK_OFFSET(0xCBC2CD0)
#define MIHOYO_FPSTOOL_INITPOWER_OFFSET UNITYSDK_OFFSET(0xCBC73E0)
#define MIHOYO_FPSTOOL_LOADCHANGELIST_OFFSET UNITYSDK_OFFSET(0xCBC6BA0)
#define MIHOYO_FPSTOOL_LOADFILE_OFFSET UNITYSDK_OFFSET(0xCBC6DB0)
#define MIHOYO_FPSTOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCBC8DD0)
#define MIHOYO_FPSTOOL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCBC8F10)
#define MIHOYO_FPSTOOL_READPOWERSAMPLE_OFFSET UNITYSDK_OFFSET(0xCBC3EA0)
#define MIHOYO_FPSTOOL_REFRESHLOCALIPV4CACHE_OFFSET UNITYSDK_OFFSET(0xCBC3190)
#define MIHOYO_FPSTOOL_RESOLVELOCALIPV4_OFFSET UNITYSDK_OFFSET(0xCBC32A0)
#define MIHOYO_FPSTOOL_SETDISABLEVIEWINFO_OFFSET UNITYSDK_OFFSET(0xCBC68F0)
#define MIHOYO_FPSTOOL_SETPERFMARKER_OFFSET UNITYSDK_OFFSET(0xCBC9180)
#define MIHOYO_FPSTOOL_SETTEXT_OFFSET UNITYSDK_OFFSET(0xCBC4140)
#define MIHOYO_FPSTOOL_SET_DISABLED_OFFSET UNITYSDK_OFFSET(0xCBC6E90)
#define MIHOYO_FPSTOOL_SET_JANKBIGCOUNTSOFAR_OFFSET UNITYSDK_OFFSET(0xCBC9240)
#define MIHOYO_FPSTOOL_SET_JANKCOUNTSOFAR_OFFSET UNITYSDK_OFFSET(0xCBC3B20)
#define MIHOYO_FPSTOOL_SET_POWERCURRENTMA_OFFSET UNITYSDK_OFFSET(0xCBC8BD0)
#define MIHOYO_FPSTOOL_SET_POWERDATAVALID_OFFSET UNITYSDK_OFFSET(0xCBC60C0)
#define MIHOYO_FPSTOOL_STARTRUNTIMEINFOCALCULATE_OFFSET UNITYSDK_OFFSET(0xCBC60D0)
#define MIHOYO_FPSTOOL_START_OFFSET UNITYSDK_OFFSET(0xCBC6EE0)
#define MIHOYO_FPSTOOL_STOPRUNTIMEINFOCALCULATE_OFFSET UNITYSDK_OFFSET(0xCBC6A40)
#define MIHOYO_FPSTOOL_UPDATEAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xCBC8970)
#define MIHOYO_FPSTOOL_UPDATEEMA_OFFSET UNITYSDK_OFFSET(0xCBC8C90)
#define MIHOYO_FPSTOOL_UPDATEFPSANDJANK_OFFSET UNITYSDK_OFFSET(0xCBC3B30)
#define MIHOYO_FPSTOOL_UPDATEFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xCBC5ED0)
#define MIHOYO_FPSTOOL_UPDATEINFO_OFFSET UNITYSDK_OFFSET(0xCBC4520)
#define MIHOYO_FPSTOOL_UPDATEMOREINFO_OFFSET UNITYSDK_OFFSET(0xCBC6700)
#define MIHOYO_FPSTOOL_UPDATEPOWER_OFFSET UNITYSDK_OFFSET(0xCBC65F0)
#define MIHOYO_FPSTOOL_UPDATESERVERTIME_OFFSET UNITYSDK_OFFSET(0xCBC2D70)
#define MIHOYO_FPSTOOL_UPDATEVIEWINFO_OFFSET UNITYSDK_OFFSET(0xCBC7A20)
#define MIHOYO_FPSTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xCBC7480)
#define MIHOYO_FPSTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC42D0)
#define MIHOYO_FPSTOOL__INITJANK_B__65_0_OFFSET UNITYSDK_OFFSET(0xCBC41F0)
#define MIHOYO_FPSTOOL__LOADCHANGELIST_B__74_0_OFFSET UNITYSDK_OFFSET(0xCBC67A0)

namespace miHoYo
{
	inline static constexpr unsigned int FPSTool_TypeDefinitionIndex = 15577;

	class FPSTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::String** StaticGet__currentPerfMarker()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0xB0F8, 2);
		}
		static ::System::String** StaticGet__cachedLocalIPv4()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0xB100, 2);
		}
		static ::miHoYo::FPSTool** StaticGet__instance()
		{
			return (::miHoYo::FPSTool**)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0xB108, 2);
		}
		static ::System::Boolean* StaticGet__disabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0x79C0, 1);
		}
		static ::System::Boolean* StaticGet__localIPv4CacheInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0x79C1, 1);
		}
		static ::System::Single* StaticGet__localIPv4NextRefreshTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FPSTool_TypeDefinitionIndex)->GetStaticField(0x79C4, 1);
		}
		// static const ::System::Single UpdateFPSInterval; // 0x0
		// static const ::System::Single UpdateInfoInterval; // 0x0
		// static const ::System::Single LocalIPv4RefreshInterval; // 0x0
		::miHoYo::HYG::UI::TextEx* _fpsText; // 0x20
		::miHoYo::HYG::UI::TextEx* _frameCountText; // 0x28
		::miHoYo::HYG::UI::TextEx* _serverTimeText; // 0x30
		::miHoYo::HYG::UI::TextEx* _infoText; // 0x38
		::miHoYo::HYG::UI::TextEx* _viewInfoText; // 0x40
		::miHoYo::HYG::UI::InputFieldEx* _cfgIdInput; // 0x48
		::miHoYo::HYG::UI::InputFieldEx* _countInput; // 0x50
		::UnityEngine::UI::Image* _audioImg; // 0x58
		::System::Int32 _fps; // 0x60
		::System::Int32 _fpsAccumulator; // 0x64
		::System::Single _lastUpdateFPSTime; // 0x68
		::System::Single _lastUpdateInfoTime; // 0x6C
		::System::String* _engine; // 0x70
		::System::String* _changelist; // 0x78
		::System::Text::StringBuilder* _fpsStrBuilder; // 0x80
		::System::Text::StringBuilder* _frameCountStrBuilder; // 0x88
		::System::Text::StringBuilder* _viewInfoBuilder; // 0x90
		::System::Text::StringBuilder* _serverTimeStrBuilder; // 0x98
		::System::Text::StringBuilder* _infoStrBuilder; // 0xA0
		::System::Text::StringBuilder* packegInfoBuilder; // 0xA8
		::System::Text::StringBuilder* accountInfoBuilder; // 0xB0
		::AC963676E602D5CE* _resourceVersionTool; // 0xB8
		::ADB93935B8A4E0E8* _dataVersionTool; // 0xC0
		::FEF3DCEFD4C41369* _silenceDataVersionTool; // 0xC8
		::UnityEngine::GameObject* viewInfo; // 0xD0
		::System::Boolean viewInfoisShow; // 0xD8
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* rendererInfo; // 0xE0
		::System::Boolean rendererInfoisShow; // 0xE8
		::System::Byte _padding1[0x7];
		::UnityEngine::GameObject* entityCreateInfo; // 0xF0
		::System::Boolean entityCreateInfoisShow; // 0xF8
		::System::Byte _padding2[0x7];
		::UnityEngine::GameObject* dressUpInfo; // 0x100
		::System::Boolean dressUpInfoisShow; // 0x108
		::System::Byte _padding3[0x7];
		::BD03C5AD3E9E4EB9* _provider; // 0x110
		::BB3152D45828B892* _counter; // 0x118
		::System::Text::StringBuilder* _jankBuilder; // 0x120
		::System::Int32 _JankCountSoFar_k__BackingField; // 0x128
		::System::Int32 _JankBigCountSoFar_k__BackingField; // 0x12C
		::System::Int64 memoryCount; // 0x130
		::System::Int64 gcMemCount; // 0x138
		::System::Int64 setPassCount; // 0x140
		::System::Int64 drawCount; // 0x148
		::System::Int64 trianglesCount; // 0x150
		::System::Int64 verticesCount; // 0x158
		::System::Int64 shadowCastersCount; // 0x160
		::System::Int64 rtCount; // 0x168
		::System::Int64 rtBytes; // 0x170
		::System::Int64 gPUUsedBuffersBytes; // 0x178
		::System::Double mainTime; // 0x180
		::System::Double rendererTime; // 0x188
		::System::Double gpuTime; // 0x190
		::System::String* androidPower; // 0x198
		::System::Double _powerCurrentMa_k__BackingField; // 0x1A0
		::System::Boolean _powerDataValid_k__BackingField; // 0x1A8
		::System::Byte _padding4[0x7];
		::Unity::Profiling::ProfilerRecorder systemMemoryRecorder; // 0x1B0
		::Unity::Profiling::ProfilerRecorder gcMemRecorder; // 0x1B8
		::Unity::Profiling::ProfilerRecorder setPassRecorder; // 0x1C0
		::Unity::Profiling::ProfilerRecorder drawCallRecorder; // 0x1C8
		::Unity::Profiling::ProfilerRecorder trianglesRecorder; // 0x1D0
		::Unity::Profiling::ProfilerRecorder verticesRecorder; // 0x1D8
		::Unity::Profiling::ProfilerRecorder shadowCastersRecorder; // 0x1E0
		::Unity::Profiling::ProfilerRecorder rtCountRecorder; // 0x1E8
		::Unity::Profiling::ProfilerRecorder rtBytrsRecorder; // 0x1F0
		::Unity::Profiling::ProfilerRecorder gPUUsedBuffers; // 0x1F8
		::System::Single sampleIntervalSec; // 0x200
		::System::Single emaAlpha; // 0x204
		::System::Boolean debugSimulatePower; // 0x208
		::System::Byte _padding5[0x3];
		::System::Single debugSimulateCurrentMa; // 0x20C
		::UnityEngine::AndroidJavaObject* _reader; // 0x210
		::System::Single _t; // 0x218
		::System::Byte _padding6[0x4];
		::System::Double _emaCurrentUa; // 0x220
		::System::Double _emaVoltageMv; // 0x228
		::System::Boolean _emaInited; // 0x230

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL__CTOR_OFFSET))(this);
		}

		::System::Void InitJank()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_INITJANK_OFFSET))(this);
		}

		::System::Void UpdateServerTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATESERVERTIME_OFFSET))(this);
		}

		static ::System::Void RefreshLocalIPv4Cache(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_REFRESHLOCALIPV4CACHE_OFFSET))(AA42E5E4C6D1A694);
		}

		::System::Void set_JankCountSoFar(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SET_JANKCOUNTSOFAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateFPSAndJank()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEFPSANDJANK_OFFSET))(this);
		}

		static ::System::Boolean get_DefaultShowFPSInfo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_DEFAULTSHOWFPSINFO_OFFSET))();
		}

		::System::Void ReadPowerSample()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_READPOWERSAMPLE_OFFSET))(this);
		}

		::System::Void _InitJank_b__65_0(::BB3152D45828B892_A136038D8363BC84 BA1AA1DEAD5785F4)
		{
			return ((::System::Void(*)(::PVOID, ::BB3152D45828B892_A136038D8363BC84))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL__INITJANK_B__65_0_OFFSET))(this, BA1AA1DEAD5785F4);
		}

		::System::Void UpdateInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEINFO_OFFSET))(this);
		}

		::System::Void UpdateFrameCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEFRAMECOUNT_OFFSET))(this);
		}

		::System::Void set_powerDataValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SET_POWERDATAVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StartRuntimeInfoCalculate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_STARTRUNTIMEINFOCALCULATE_OFFSET))(this);
		}

		::System::Void UpdatePower()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEPOWER_OFFSET))(this);
		}

		::System::Int32 get_JankBigCountSoFar()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_JANKBIGCOUNTSOFAR_OFFSET))(this);
		}

		::System::Void UpdateMoreInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEMOREINFO_OFFSET))(this);
		}

		::System::Void _LoadChangeList_b__74_0(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL__LOADCHANGELIST_B__74_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void DestroyPower()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_DESTROYPOWER_OFFSET))(this);
		}

		::System::String* GetPackageChangeListText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GETPACKAGECHANGELISTTEXT_OFFSET))(this);
		}

		::System::Void SetDisableViewInfo(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SETDISABLEVIEWINFO_OFFSET))(this, F640D4A0E765E77E);
		}

		static ::System::String* GetCachedLocalIPv4()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GETCACHEDLOCALIPV4_OFFSET))();
		}

		::System::Void LoadChangeList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_LOADCHANGELIST_OFFSET))(this);
		}

		::System::Collections::IEnumerator* LoadFile(::System::String* B4647E87F76BC7A2, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_LOADFILE_OFFSET))(this, B4647E87F76BC7A2, BF13A1A710717AD3);
		}

		static ::System::Void set_disabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SET_DISABLED_OFFSET))(E195662459BB85EA);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_START_OFFSET))(this);
		}

		::System::Void InitPower()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_INITPOWER_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATE_OFFSET))(this);
		}

		::System::Boolean get_powerDataValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_POWERDATAVALID_OFFSET))(this);
		}

		::System::Void set_powerCurrentMa(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SET_POWERCURRENTMA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateAudioState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEAUDIOSTATE_OFFSET))(this);
		}

		static ::System::Boolean get_disabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_DISABLED_OFFSET))();
		}

		::System::String* GetEngineChangeListText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GETENGINECHANGELISTTEXT_OFFSET))(this);
		}

		static ::System::Void ClearPerfMarker()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_CLEARPERFMARKER_OFFSET))();
		}

		::System::Void SetText(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SETTEXT_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void UpdateEma(::System::Int64 F12D769A526D2336, ::System::Int64 FBD76CB0997FD574)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEEMA_OFFSET))(this, F12D769A526D2336, FBD76CB0997FD574);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_ONENABLE_OFFSET))(this);
		}

		static ::System::String* GetLocalIPv4()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GETLOCALIPV4_OFFSET))();
		}

		::System::Void UpdateViewInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_UPDATEVIEWINFO_OFFSET))(this);
		}

		::System::Void AppendPlayerPositionInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_APPENDPLAYERPOSITIONINFO_OFFSET))(this);
		}

		::System::Double get_powerCurrentMa()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_POWERCURRENTMA_OFFSET))(this);
		}

		static ::System::Void SetPerfMarker(::System::String* F56B7F9A7AE6B3C5)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SETPERFMARKER_OFFSET))(F56B7F9A7AE6B3C5);
		}

		::System::Void StopRuntimeInfoCalculate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_STOPRUNTIMEINFOCALCULATE_OFFSET))(this);
		}

		::System::Int32 get_JankCountSoFar()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_JANKCOUNTSOFAR_OFFSET))(this);
		}

		::System::Boolean get_IsShowFPSInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GET_ISSHOWFPSINFO_OFFSET))(this);
		}

		static ::System::String* ResolveLocalIPv4()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_RESOLVELOCALIPV4_OFFSET))();
		}

		::System::String* GetRedString(::System::Int64 B19839AF8D985F0D)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_GETREDSTRING_OFFSET))(this, B19839AF8D985F0D);
		}

		::System::Void set_JankBigCountSoFar(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_SET_JANKBIGCOUNTSOFAR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
