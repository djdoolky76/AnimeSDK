#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVip/NativePlayer_NativePlayerNativeMethods_RenderEventAction.h"
#include "unitysdk/CriVip/NativePlayer_NativeStatus.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource_RendererType.h"
#include "unitysdk/CriVip/NativePlayer_Status.h"
#include "unitysdk/CriWare/CriDisposable.h"

class CriVipMovieMaterial;
class CriVipMoviePlayerHolder;
namespace CriVip { class FrameInfo; }
namespace CriVip { class NativePlayer_RendererResource; }
namespace CriVip { class NativePlayer_SubtitleChangeCallback; }
namespace CriVip { class Statistics; }
namespace CriVip { class StreamInfo; }
namespace CriVip { class StreamPreferenceConfig; }
namespace CriVip { class SubtitleStreamInfo; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MonoBehaviour; }

#define CRIVIP_NATIVEPLAYER_ADD_ONSUBTITLECHANGED_OFFSET UNITYSDK_OFFSET(0x8475580)
#define CRIVIP_NATIVEPLAYER_CREATERENDERERRESOURCE_OFFSET UNITYSDK_OFFSET(0x8474BA0)
#define CRIVIP_NATIVEPLAYER_DISABLEINFOS_OFFSET UNITYSDK_OFFSET(0x8474B20)
#define CRIVIP_NATIVEPLAYER_DISPOSERENDERERRESOURCE_OFFSET UNITYSDK_OFFSET(0x84744A0)
#define CRIVIP_NATIVEPLAYER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x8475800)
#define CRIVIP_NATIVEPLAYER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8475D00)
#define CRIVIP_NATIVEPLAYER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x8475790)
#define CRIVIP_NATIVEPLAYER_GETDEFAULTRENDERERTYPE_OFFSET UNITYSDK_OFFSET(0x8474FC0)
#define CRIVIP_NATIVEPLAYER_GETNUMSTREAMS_OFFSET UNITYSDK_OFFSET(0x84751F0)
#define CRIVIP_NATIVEPLAYER_GETNUMSUBTITLESTREAMS_OFFSET UNITYSDK_OFFSET(0x8475F90)
#define CRIVIP_NATIVEPLAYER_GETSTREAMINFO_OFFSET UNITYSDK_OFFSET(0x84752D0)
#define CRIVIP_NATIVEPLAYER_GETSUBTITLESTREAMINFO_OFFSET UNITYSDK_OFFSET(0x8474FD0)
#define CRIVIP_NATIVEPLAYER_GET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x8473460)
#define CRIVIP_NATIVEPLAYER_GET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x8473C00)
#define CRIVIP_NATIVEPLAYER_GET_FRAMEINFO_OFFSET UNITYSDK_OFFSET(0x8473470)
#define CRIVIP_NATIVEPLAYER_GET_ISFRAMEAVAILABLE_OFFSET UNITYSDK_OFFSET(0x8473450)
#define CRIVIP_NATIVEPLAYER_GET_ISPLAYEND_OFFSET UNITYSDK_OFFSET(0x8476070)
#define CRIVIP_NATIVEPLAYER_GET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x8475600)
#define CRIVIP_NATIVEPLAYER_GET_PLAYERHOLDER_OFFSET UNITYSDK_OFFSET(0x8475C70)
#define CRIVIP_NATIVEPLAYER_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0x8473480)
#define CRIVIP_NATIVEPLAYER_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x8474550)
#define CRIVIP_NATIVEPLAYER_GET_STREAMPREFERENCECONFIG_OFFSET UNITYSDK_OFFSET(0x8474360)
#define CRIVIP_NATIVEPLAYER_GET_SUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x8475570)
#define CRIVIP_NATIVEPLAYER_INTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x84734A0)
#define CRIVIP_NATIVEPLAYER_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x8474EC0)
#define CRIVIP_NATIVEPLAYER_ISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x8473E00)
#define CRIVIP_NATIVEPLAYER_ISSUEPLUGINUPDATESFORFRAMES_OFFSET UNITYSDK_OFFSET(0x8476730)
#define CRIVIP_NATIVEPLAYER_LOOP_OFFSET UNITYSDK_OFFSET(0x8474200)
#define CRIVIP_NATIVEPLAYER_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x8475420)
#define CRIVIP_NATIVEPLAYER_PAUSE_OFFSET UNITYSDK_OFFSET(0x8475610)
#define CRIVIP_NATIVEPLAYER_PREPARENATIVEPLAYER_OFFSET UNITYSDK_OFFSET(0x8473C10)
#define CRIVIP_NATIVEPLAYER_REMOVE_ONSUBTITLECHANGED_OFFSET UNITYSDK_OFFSET(0x8474E50)
#define CRIVIP_NATIVEPLAYER_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0x8475E90)
#define CRIVIP_NATIVEPLAYER_SETCOMPUTECONFIG_PSX_OFFSET UNITYSDK_OFFSET(0x8476820)
#define CRIVIP_NATIVEPLAYER_SETSTREAMINDEX_OFFSET UNITYSDK_OFFSET(0x8475C80)
#define CRIVIP_NATIVEPLAYER_SETSUBTITLECHANNEL_OFFSET UNITYSDK_OFFSET(0x8473F20)
#define CRIVIP_NATIVEPLAYER_SETURL_OFFSET UNITYSDK_OFFSET(0x8474370)
#define CRIVIP_NATIVEPLAYER_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x8475D90)
#define CRIVIP_NATIVEPLAYER_SET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x84741F0)
#define CRIVIP_NATIVEPLAYER_SET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x84755F0)
#define CRIVIP_NATIVEPLAYER_SET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x8475CF0)
#define CRIVIP_NATIVEPLAYER_SET_PLAYERHOLDER_OFFSET UNITYSDK_OFFSET(0x84741E0)
#define CRIVIP_NATIVEPLAYER_SET_STREAMPREFERENCECONFIG_OFFSET UNITYSDK_OFFSET(0x8475CD0)
#define CRIVIP_NATIVEPLAYER_SET_SUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x8475CE0)
#define CRIVIP_NATIVEPLAYER_START_OFFSET UNITYSDK_OFFSET(0x84766E0)
#define CRIVIP_NATIVEPLAYER_STOP_OFFSET UNITYSDK_OFFSET(0x84745E0)
#define CRIVIP_NATIVEPLAYER_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8475D60)
#define CRIVIP_NATIVEPLAYER_UPDATENATIVEPLAYER_OFFSET UNITYSDK_OFFSET(0x84746F0)
#define CRIVIP_NATIVEPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x8473490)
#define CRIVIP_NATIVEPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x8476170)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_TypeDefinitionIndex = 46562;

	class NativePlayer : public ::CriWare::CriDisposable
	{
	public:
		// static const ::System::Int32 InvalidPlayerId = -0x1; // 0x0
		::CriVip::StreamPreferenceConfig* _streamPreferenceConfig; // 0x20
		::CriVip::FrameInfo* _frameInfo; // 0x28
		::CriVip::NativePlayer_SubtitleChangeCallback* OnSubtitleChanged; // 0x30
		::CriVip::Statistics* _statistics; // 0x38
		::CriVip::NativePlayer_RendererResource* rendererResource; // 0x40
		::CriVipMoviePlayerHolder* _playerHolder_k__BackingField; // 0x48
		::System::Boolean _additiveMode_k__BackingField; // 0x50
		::System::Boolean isFrameInfoAvailable; // 0x51
		::System::Boolean needInitRendererResource; // 0x52
		::System::Boolean _applyTargetAlpha_k__BackingField; // 0x53
		::System::UInt32 droppedFrameCount; // 0x54
		::System::Boolean isDisposed; // 0x58
		::System::Boolean isStreamPreferenceConfigChanged; // 0x59
		::System::Boolean isStatisticsAvailable; // 0x5A
		::System::Boolean NativeStartInvoked; // 0x5B
		::System::Int32 _maxFrameDrop_k__BackingField; // 0x5C
		::CriVip::NativePlayer_Status requiredStatus; // 0x60
		::System::Int32 playerId; // 0x64
		::System::IntPtr _subtitleBuffer_k__BackingField; // 0x68
		::System::Boolean isStoppingForSeek; // 0x70
		::System::Boolean enableSubtitle; // 0x71
		::System::Boolean InitializeEventInvoked; // 0x72
		::System::Boolean isNativeInitialized; // 0x73
		::CriVip::NativePlayer_NativeStatus nativeStatus; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isFrameAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_ISFRAMEAVAILABLE_OFFSET))(this);
		}

		::System::Boolean get_additiveMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_ADDITIVEMODE_OFFSET))(this);
		}

		::CriVip::FrameInfo* get_frameInfo()
		{
			return ((::CriVip::FrameInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_FRAMEINFO_OFFSET))(this);
		}

		::CriVip::Statistics* get_statistics()
		{
			return ((::CriVip::Statistics*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_STATISTICS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_UPDATE_OFFSET))(this);
		}

		::System::Boolean get_applyTargetAlpha()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_APPLYTARGETALPHA_OFFSET))(this);
		}

		::System::Void PrepareNativePlayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_PREPARENATIVEPLAYER_OFFSET))(this);
		}

		::System::Void SetSubtitleChannel(::System::Int32 E9AF42A331F4B8B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETSUBTITLECHANNEL_OFFSET))(this, E9AF42A331F4B8B1);
		}

		::System::Void set_playerHolder(::CriVipMoviePlayerHolder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::CriVipMoviePlayerHolder*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_PLAYERHOLDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_additiveMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_ADDITIVEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Loop(::System::Boolean F2089FC6868DF0CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_LOOP_OFFSET))(this, F2089FC6868DF0CE);
		}

		::CriVip::StreamPreferenceConfig* get_streamPreferenceConfig()
		{
			return ((::CriVip::StreamPreferenceConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_STREAMPREFERENCECONFIG_OFFSET))(this);
		}

		::System::Boolean SetUrl(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETURL_OFFSET))(this, F5A00129B31EBC0C);
		}

		::System::Void DisposeRendererResource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_DISPOSERENDERERRESOURCE_OFFSET))(this);
		}

		::CriVip::NativePlayer_Status get_status()
		{
			return ((::CriVip::NativePlayer_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_STATUS_OFFSET))(this);
		}

		::System::Void IssuePluginEvent(::CriVip::NativePlayer_NativePlayerNativeMethods_RenderEventAction A40D7E00448E402F)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer_NativePlayerNativeMethods_RenderEventAction))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_ISSUEPLUGINEVENT_OFFSET))(this, A40D7E00448E402F);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_STOP_OFFSET))(this);
		}

		::System::Void InternalUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_INTERNALUPDATE_OFFSET))(this);
		}

		::System::Void remove_OnSubtitleChanged(::CriVip::NativePlayer_SubtitleChangeCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer_SubtitleChangeCallback*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_REMOVE_ONSUBTITLECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsPaused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_ISPAUSED_OFFSET))(this);
		}

		static ::CriVip::NativePlayer_RendererResource_RendererType GetDefaultRendererType()
		{
			return ((::CriVip::NativePlayer_RendererResource_RendererType(*)())((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GETDEFAULTRENDERERTYPE_OFFSET))();
		}

		::System::Boolean GetSubtitleStreamInfo(::System::Int32 E9AF42A331F4B8B1, ::CriVip::SubtitleStreamInfo*& B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CriVip::SubtitleStreamInfo*&))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GETSUBTITLESTREAMINFO_OFFSET))(this, E9AF42A331F4B8B1, B3024CD6CFE45067);
		}

		::System::Void DisableInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_DISABLEINFOS_OFFSET))(this);
		}

		::System::Int32 GetNumStreams()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GETNUMSTREAMS_OFFSET))(this);
		}

		::System::Boolean GetStreamInfo(::System::Int32 A49D34EC4D431153, ::CriVip::StreamInfo*& B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CriVip::StreamInfo*&))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GETSTREAMINFO_OFFSET))(this, A49D34EC4D431153, B3024CD6CFE45067);
		}

		::System::Void OnWillRenderObject(::CriVipMovieMaterial* E2BC5F5CB3DD818F)
		{
			return ((::System::Void(*)(::PVOID, ::CriVipMovieMaterial*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_ONWILLRENDEROBJECT_OFFSET))(this, E2BC5F5CB3DD818F);
		}

		::System::IntPtr get_subtitleBuffer()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_SUBTITLEBUFFER_OFFSET))(this);
		}

		::System::Void add_OnSubtitleChanged(::CriVip::NativePlayer_SubtitleChangeCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer_SubtitleChangeCallback*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_ADD_ONSUBTITLECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_applyTargetAlpha(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_APPLYTARGETALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_maxFrameDrop()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_MAXFRAMEDROP_OFFSET))(this);
		}

		::System::Void Pause(::System::Boolean F2089FC6868DF0CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_PAUSE_OFFSET))(this, F2089FC6868DF0CE);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_FINALIZE_OFFSET))(this);
		}

		::CriVipMoviePlayerHolder* get_playerHolder()
		{
			return ((::CriVipMoviePlayerHolder*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_PLAYERHOLDER_OFFSET))(this);
		}

		::System::Boolean SetStreamIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETSTREAMINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_subtitleBuffer(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_SUBTITLEBUFFER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxFrameDrop(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_MAXFRAMEDROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean UpdateMaterial(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_UPDATEMATERIAL_OFFSET))(this, B81365029BF3C26C);
		}

		::System::Void SetVolume(::System::Single EAB0CCA20E31553A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETVOLUME_OFFSET))(this, EAB0CCA20E31553A);
		}

		::System::Void SetAsrRackId(::System::Int32 B9258D7AF6F7409C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETASRRACKID_OFFSET))(this, B9258D7AF6F7409C);
		}

		::System::Int32 GetNumSubtitleStreams()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GETNUMSUBTITLESTREAMS_OFFSET))(this);
		}

		::System::Void set_streamPreferenceConfig(::CriVip::StreamPreferenceConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::StreamPreferenceConfig*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SET_STREAMPREFERENCECONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPlayEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_GET_ISPLAYEND_OFFSET))(this);
		}

		::System::Void UpdateNativePlayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_UPDATENATIVEPLAYER_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_START_OFFSET))(this);
		}

		::System::Collections::IEnumerator* IssuePluginUpdatesForFrames(::System::Int32 AD64016306B953F5, ::UnityEngine::MonoBehaviour* FFE6CA98A62B5D80, ::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32, ::UnityEngine::MonoBehaviour*, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_ISSUEPLUGINUPDATESFORFRAMES_OFFSET))(this, AD64016306B953F5, FFE6CA98A62B5D80, AA72C4AE06A9E3C7);
		}

		::System::Void CreateRendererResource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_CREATERENDERERRESOURCE_OFFSET))(this);
		}

		::System::Void SetComputeConfig_PSX(::System::Int32 F6AE1E88E386BB44, ::System::Int32 FF77783C1AF40DDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SETCOMPUTECONFIG_PSX_OFFSET))(this, F6AE1E88E386BB44, FF77783C1AF40DDE);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
