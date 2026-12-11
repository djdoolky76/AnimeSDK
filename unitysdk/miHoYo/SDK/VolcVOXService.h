#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/BaseVOXService.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class VolcASRConfig; }
namespace MiHoYo::SDK { class VolcVOXService_VolcResponsePacket; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class MemoryStream; }
namespace System::Net::WebSockets { class ClientWebSocket; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine { class AudioClip; }

#define MIHOYO_SDK_VOLCVOXSERVICE_ABORTSTREAMASR_OFFSET UNITYSDK_OFFSET(0x847EF00)
#define MIHOYO_SDK_VOLCVOXSERVICE_APPENDHEADER_OFFSET UNITYSDK_OFFSET(0x847D760)
#define MIHOYO_SDK_VOLCVOXSERVICE_BUILDASRSOCKETCONNECTION_OFFSET UNITYSDK_OFFSET(0x847F910)
#define MIHOYO_SDK_VOLCVOXSERVICE_CALCULATEEDITDISTANCE_OFFSET UNITYSDK_OFFSET(0x847DD40)
#define MIHOYO_SDK_VOLCVOXSERVICE_CLEARUPASRONFAILURE_OFFSET UNITYSDK_OFFSET(0x847E090)
#define MIHOYO_SDK_VOLCVOXSERVICE_CLEARUPASR_OFFSET UNITYSDK_OFFSET(0x847D1C0)
#define MIHOYO_SDK_VOLCVOXSERVICE_CLEARUP_OFFSET UNITYSDK_OFFSET(0x847D3B0)
#define MIHOYO_SDK_VOLCVOXSERVICE_ENABLEIOSAUDIOSESSIONGUARD_OFFSET UNITYSDK_OFFSET(0x847D570)
#define MIHOYO_SDK_VOLCVOXSERVICE_GENERATEBUSINESSHEADERS_OFFSET UNITYSDK_OFFSET(0x8483670)
#define MIHOYO_SDK_VOLCVOXSERVICE_GENERATERESPONSE_OFFSET UNITYSDK_OFFSET(0x84803D0)
#define MIHOYO_SDK_VOLCVOXSERVICE_GENERATESESSIONID_OFFSET UNITYSDK_OFFSET(0x8481C10)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETAUDIOONLYREQUEST_OFFSET UNITYSDK_OFFSET(0x8483AA0)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETAUDIOSAMPLEDATAFROMCLIP_OFFSET UNITYSDK_OFFSET(0x847FCD0)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETFULLCLIENTREQUEST_OFFSET UNITYSDK_OFFSET(0x8482520)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETSAFEMICPOSITION_OFFSET UNITYSDK_OFFSET(0x847D610)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETVOICETOKENURL_OFFSET UNITYSDK_OFFSET(0x847FA00)
#define MIHOYO_SDK_VOLCVOXSERVICE_GETVOXASRBOXCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0x84802D0)
#define MIHOYO_SDK_VOLCVOXSERVICE_HOTRESTARTMIC_OFFSET UNITYSDK_OFFSET(0x847EEA0)
#define MIHOYO_SDK_VOLCVOXSERVICE_HTTPPOST_OFFSET UNITYSDK_OFFSET(0x8481A50)
#define MIHOYO_SDK_VOLCVOXSERVICE_ISINOVERSEAENV_OFFSET UNITYSDK_OFFSET(0x8485430)
#define MIHOYO_SDK_VOLCVOXSERVICE_ISINTESTENV_OFFSET UNITYSDK_OFFSET(0x8485160)
#define MIHOYO_SDK_VOLCVOXSERVICE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x847FAA0)
#define MIHOYO_SDK_VOLCVOXSERVICE_ONAUDIOCONFIGCHANGED_OFFSET UNITYSDK_OFFSET(0x84823F0)
#define MIHOYO_SDK_VOLCVOXSERVICE_ONSTARTSTREAMASRSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x84800C0)
#define MIHOYO_SDK_VOLCVOXSERVICE_PARSERESPONSEPACKET_OFFSET UNITYSDK_OFFSET(0x8485640)
#define MIHOYO_SDK_VOLCVOXSERVICE_POST_OFFSET UNITYSDK_OFFSET(0x8481B70)
#define MIHOYO_SDK_VOLCVOXSERVICE_PROCESSAUDIOLOOP_OFFSET UNITYSDK_OFFSET(0x8483A40)
#define MIHOYO_SDK_VOLCVOXSERVICE_RECEIVELOOP_OFFSET UNITYSDK_OFFSET(0x8483980)
#define MIHOYO_SDK_VOLCVOXSERVICE_REGISTERAPPPAUSEGUARD_OFFSET UNITYSDK_OFFSET(0x8481E80)
#define MIHOYO_SDK_VOLCVOXSERVICE_REPORTACCURACY_OFFSET UNITYSDK_OFFSET(0x847D7F0)
#define MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRFAIL_OFFSET UNITYSDK_OFFSET(0x847E490)
#define MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRSTART_OFFSET UNITYSDK_OFFSET(0x847FAB0)
#define MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRSUCCESS_OFFSET UNITYSDK_OFFSET(0x847F660)
#define MIHOYO_SDK_VOLCVOXSERVICE_REQUESTAUTHBUFFER_OFFSET UNITYSDK_OFFSET(0x84832E0)
#define MIHOYO_SDK_VOLCVOXSERVICE_SAVEPREVIOUSASRRESULTS_OFFSET UNITYSDK_OFFSET(0x847EBB0)
#define MIHOYO_SDK_VOLCVOXSERVICE_SENDASRFAILNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x847E7E0)
#define MIHOYO_SDK_VOLCVOXSERVICE_SENDASRFIRSTREQUESTPACKET_OFFSET UNITYSDK_OFFSET(0x8481E90)
#define MIHOYO_SDK_VOLCVOXSERVICE_SENDASRRESULTNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x847F2E0)
#define MIHOYO_SDK_VOLCVOXSERVICE_SENDAUDIOCLIPPACKET_OFFSET UNITYSDK_OFFSET(0x8483EB0)
#define MIHOYO_SDK_VOLCVOXSERVICE_SETFINALSENTASRRESULT_OFFSET UNITYSDK_OFFSET(0x84808F0)
#define MIHOYO_SDK_VOLCVOXSERVICE_STARTRECORDING_OFFSET UNITYSDK_OFFSET(0x8481F40)
#define MIHOYO_SDK_VOLCVOXSERVICE_STARTSTREAMASRINTERNAL_OFFSET UNITYSDK_OFFSET(0x8485360)
#define MIHOYO_SDK_VOLCVOXSERVICE_STARTSTREAMASR_OFFSET UNITYSDK_OFFSET(0x8483F20)
#define MIHOYO_SDK_VOLCVOXSERVICE_STOPSTREAMASRINTERNAL_OFFSET UNITYSDK_OFFSET(0x847D170)
#define MIHOYO_SDK_VOLCVOXSERVICE_STOPSTREAMASR_OFFSET UNITYSDK_OFFSET(0x847D0A0)
#define MIHOYO_SDK_VOLCVOXSERVICE_UPDATECONFIGFROMBOX_OFFSET UNITYSDK_OFFSET(0x84812C0)
#define MIHOYO_SDK_VOLCVOXSERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x847CD60)
#define MIHOYO_SDK_VOLCVOXSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x8483D00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_TypeDefinitionIndex = 46592;

	class VolcVOXService : public ::MiHoYo::SDK::BaseVOXService
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_SDK_LANG_TO_VOLC_LANG_DICT()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VolcVOXService_TypeDefinitionIndex)->GetStaticField(0x5828, 2);
		}
		// static const ::System::String* VOLC_STREAM_ASR_URL; // 0x0
		// static const ::System::String* VOLC_STREAM_ASR_URL_OS; // 0x0
		// static const ::System::String* VOLC_STREAM_ASR_URL_DOUBLE_ASYNC; // 0x0
		// static const ::System::String* VOLC_STREAM_ASR_URL_DOUBLE_ASYNC_OS; // 0x0
		// static const ::System::Int32 MAX_RECEIVE_BUFFER_SIZE = 0x100000; // 0x0
		// static const ::System::Int32 WEBSOCKET_CONNECT_TIMEOUT_MS = 0xBB8; // 0x0
		::UnityEngine::AudioClip* mMicClip; // 0x10
		::Il2CppArray<::System::Byte>* mReceiveBuffer; // 0x18
		::System::String* mCurrentLogId; // 0x20
		::System::String* mAuthKey; // 0x28
		::System::String* mLastStreamingResult; // 0x30
		::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Object*>* mPreviousASRResults; // 0x38
		::System::IO::MemoryStream* mReceiveBufferStream; // 0x40
		::MiHoYo::SDK::VolcASRConfig* mBoxASRConfig; // 0x48
		::Il2CppArray<::System::Byte>* mAudioSampleByteBuffer; // 0x50
		::System::Net::WebSockets::ClientWebSocket* mWebSocket; // 0x58
		::System::String* mCurrentSessionId; // 0x60
		::MiHoYo::SDK::VolcASRConfig* mCurrentASRConfig; // 0x68
		::System::String* mAuthKeyVer; // 0x70
		::System::String* mCachedAppId; // 0x78
		::Il2CppArray<::System::Single>* mAudioSampleFloatBuffer; // 0x80
		::System::String* mCachedJwtToken; // 0x88
		::System::Threading::CancellationTokenSource* mCTS; // 0x90
		::System::Int64 mRecordStartTimeStamp; // 0x98
		::System::Int64 mSentAudioPacketSize; // 0xA0
		::System::Boolean mIsRestartMic; // 0xA8
		::System::Boolean mIsInStopProcess; // 0xA9
		::System::Boolean mIsInASRProcess; // 0xAA
		::System::Byte _padding0[0x1];
		::System::Int32 mEmptyAudioPacketCount; // 0xAC
		::System::Int32 mPacketSeq; // 0xB0
		::System::Byte _padding1[0x4];
		::System::Int64 mCachedJwtExpireTime; // 0xB8
		::System::Boolean mIsRecording; // 0xC0
		::System::Boolean mEnableIOSAudioSessionGuard; // 0xC1
		::System::Boolean mIsReportAccuracy; // 0xC2
		::System::Boolean mIsJwtTokenRefreshed; // 0xC3
		::System::Int32 mFinalMicPos; // 0xC4
		::System::Int32 mLastReadPos; // 0xC8
		::System::Int32 mAsrSerialNumber; // 0xCC
		::System::Int64 mLastPacketSentTimeStamp; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__CTOR_OFFSET))(this);
		}

		::System::Void StopStreamASR(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_STOPSTREAMASR_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void ClearUpASR()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_CLEARUPASR_OFFSET))(this);
		}

		::System::Void EnableIOSAudioSessionGuard(::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ENABLEIOSAUDIOSESSIONGUARD_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Int32 GetSafeMicPosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETSAFEMICPOSITION_OFFSET))(this);
		}

		::System::Void AppendHeader(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* ABC48621E9588ED6, ::System::String* FA9A60DA2D887044)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_APPENDHEADER_OFFSET))(this, F08A4B5855D50CFE, ABC48621E9588ED6, FA9A60DA2D887044);
		}

		::System::Void ReportAccuracy(::System::Collections::Generic::List_1<::System::String*>* A0FB3F91E0EED7AD, ::System::Collections::Generic::List_1<::System::String*>* F0CFE9E5C421545D, ::System::Int32 AE43153D1F4466AD, ::System::Double B702E1508FD334CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REPORTACCURACY_OFFSET))(this, A0FB3F91E0EED7AD, F0CFE9E5C421545D, AE43153D1F4466AD, B702E1508FD334CB);
		}

		static ::System::Double CalculateEditDistance(::System::String* F26414C46C419C55, ::System::String* E3528DD04464D710)
		{
			return ((::System::Double(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_CALCULATEEDITDISTANCE_OFFSET))(F26414C46C419C55, E3528DD04464D710);
		}

		::System::Void ClearUpASROnFailure(::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_CLEARUPASRONFAILURE_OFFSET))(this, A24737F408AC5048, E4F2DCCA5EBA2BCF);
		}

		::System::Collections::IEnumerator* HotRestartMic()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_HOTRESTARTMIC_OFFSET))(this);
		}

		::System::Void AbortStreamASR(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ABORTSTREAMASR_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* BuildASRSocketConnection(::System::String* AA4450583DCB3792, ::System::String* FDC8595CFC3A102F)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_BUILDASRSOCKETCONNECTION_OFFSET))(this, AA4450583DCB3792, FDC8595CFC3A102F);
		}

		::System::Void ClearUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_CLEARUP_OFFSET))(this);
		}

		::System::String* GetVoiceTokenUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETVOICETOKENURL_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean FEC8D0CDD6BB2DB5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ONAPPLICATIONPAUSE_OFFSET))(this, FEC8D0CDD6BB2DB5);
		}

		::System::Void ReportASRStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRSTART_OFFSET))(this);
		}

		::System::Int32 GetAudioSampleDataFromClip(::System::Int32 E1EE0FBC1E18D8DE)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETAUDIOSAMPLEDATAFROMCLIP_OFFSET))(this, E1EE0FBC1E18D8DE);
		}

		::System::Void OnStartStreamASRSuccessCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ONSTARTSTREAMASRSUCCESSCALLBACK_OFFSET))(this, B3D271288425E9AB, E4F2DCCA5EBA2BCF);
		}

		::System::String* GetVoxASRBoxConfigString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETVOXASRBOXCONFIGSTRING_OFFSET))(this);
		}

		::System::Collections::IEnumerator* StopStreamASRInternal(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_STOPSTREAMASRINTERNAL_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SavePreviousASRResults(::System::Int32 E938B93A213691C7, ::System::String* F4D425C4C953716C, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SAVEPREVIOUSASRRESULTS_OFFSET))(this, E938B93A213691C7, F4D425C4C953716C, EA4F97DD668BF1E6);
		}

		::System::Void ReportASRSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRSUCCESS_OFFSET))(this);
		}

		::MiHoYo::SDK::NetworkResponseModel* GenerateResponse(::System::String* FD68AB4A16931AE9)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GENERATERESPONSE_OFFSET))(this, FD68AB4A16931AE9);
		}

		::System::Void SetFinalSentASRResult(::System::String* EEAA50FC6DE55A90, ::System::Collections::Generic::List_1<::System::Int32>* BE1DB5C58EA9565F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SETFINALSENTASRRESULT_OFFSET))(this, EEAA50FC6DE55A90, BE1DB5C58EA9565F);
		}

		::System::Void UpdateConfigFromBox()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_UPDATECONFIGFROMBOX_OFFSET))(this);
		}

		::System::Void HttpPost(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* EEDF607C624444C2, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_HTTPPOST_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EEDF607C624444C2, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::String* GenerateSessionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GENERATESESSIONID_OFFSET))(this);
		}

		::System::Void RegisterAppPauseGuard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REGISTERAPPPAUSEGUARD_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* SendASRFirstRequestPacket()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SENDASRFIRSTREQUESTPACKET_OFFSET))(this);
		}

		::System::Boolean StartRecording()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_STARTRECORDING_OFFSET))(this);
		}

		::System::Void ReportASRFail(::System::String* F3694DF9139A4B40, ::System::String* F2E2034DE487BF88)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REPORTASRFAIL_OFFSET))(this, F3694DF9139A4B40, F2E2034DE487BF88);
		}

		::System::Void OnAudioConfigChanged(::System::Boolean A2682D2DCA128529)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ONAUDIOCONFIGCHANGED_OFFSET))(this, A2682D2DCA128529);
		}

		::Il2CppArray<::System::Byte>* GetFullClientRequest()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETFULLCLIENTREQUEST_OFFSET))(this);
		}

		::System::Void RequestAuthBuffer(::System::Func_3<::System::String*, ::System::String*, ::System::Threading::Tasks::Task*>* BA154ECC162DE958)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::System::String*, ::System::String*, ::System::Threading::Tasks::Task*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_REQUESTAUTHBUFFER_OFFSET))(this, BA154ECC162DE958);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GenerateBusinessHeaders(::System::String* B89F2DC59A4B5757, ::System::String* AD264380A5B9AAF1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GENERATEBUSINESSHEADERS_OFFSET))(this, B89F2DC59A4B5757, AD264380A5B9AAF1);
		}

		::System::Threading::Tasks::Task* ReceiveLoop()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_RECEIVELOOP_OFFSET))(this);
		}

		::System::Collections::IEnumerator* ProcessAudioLoop()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_PROCESSAUDIOLOOP_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetAudioOnlyRequest(::Il2CppArray<::System::Byte>* E8A34EEC7429B6FE, ::System::Int32 A8641AFB2F850245, ::System::Boolean B5C85B42612C1675)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_GETAUDIOONLYREQUEST_OFFSET))(this, E8A34EEC7429B6FE, A8641AFB2F850245, B5C85B42612C1675);
		}

		::System::Void SendAudioClipPacket(::System::Boolean B5C85B42612C1675)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SENDAUDIOCLIPPACKET_OFFSET))(this, B5C85B42612C1675);
		}

		::System::Void StartStreamASR(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_STARTSTREAMASR_OFFSET))(this, B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		::System::Boolean IsInTestEnv()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ISINTESTENV_OFFSET))(this);
		}

		::System::Void SendASRResultNotification(::System::String* AE7193F34748BCC2, ::System::String* EA4F97DD668BF1E6, ::System::String* A9199CA27F1D9B50, ::System::Boolean A6C1CF1314A76869)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SENDASRRESULTNOTIFICATION_OFFSET))(this, AE7193F34748BCC2, EA4F97DD668BF1E6, A9199CA27F1D9B50, A6C1CF1314A76869);
		}

		::System::Threading::Tasks::Task* StartStreamASRInternal(::System::String* AA4450583DCB3792, ::System::String* FDC8595CFC3A102F)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_STARTSTREAMASRINTERNAL_OFFSET))(this, AA4450583DCB3792, FDC8595CFC3A102F);
		}

		::System::Void SendASRFailNotification(::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_SENDASRFAILNOTIFICATION_OFFSET))(this, A24737F408AC5048, F09C4FCB7F1F4F7F);
		}

		::System::Boolean IsInOverseaEnv()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_ISINOVERSEAENV_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Post(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* EEDF607C624444C2, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_POST_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EEDF607C624444C2, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::MiHoYo::SDK::VolcVOXService_VolcResponsePacket* ParseResponsePacket(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::MiHoYo::SDK::VolcVOXService_VolcResponsePacket*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_PARSERESPONSEPACKET_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}
	};
}
