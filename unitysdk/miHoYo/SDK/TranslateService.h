#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/TranslateService_TranslateStatus.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class BabelfishClient; }
namespace MiHoYo::SDK { class BabelfishConfig; }
namespace MiHoYo::SDK { class ChatMessage; }
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class TranslateLocalCache; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0x83C6CB0)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET UNITYSDK_OFFSET(0x83C6E60)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET UNITYSDK_OFFSET(0x83C2080)
#define MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0x83C40C0)
#define MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET UNITYSDK_OFFSET(0x83C4060)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x83C6040)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0x83C3F00)
#define MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET UNITYSDK_OFFSET(0x83C52C0)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET UNITYSDK_OFFSET(0x83C19D0)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET UNITYSDK_OFFSET(0x83C2630)
#define MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET UNITYSDK_OFFSET(0x83C1790)
#define MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET UNITYSDK_OFFSET(0x83C1950)
#define MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x83C1590)
#define MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET UNITYSDK_OFFSET(0x83C7410)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0x83C3E60)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x83C1870)
#define MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET UNITYSDK_OFFSET(0x83C6A40)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0x83C6280)
#define MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET UNITYSDK_OFFSET(0x83C6AC0)
#define MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0x83C7490)
#define MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET UNITYSDK_OFFSET(0x83C59B0)
#define MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0x83C1670)
#define MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0x83C4BD0)
#define MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x83C5680)
#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x83C8320)
#define MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x83C5D70)
#define MIHOYO_SDK_TRANSLATESERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x83C5E30)
#define MIHOYO_SDK_TRANSLATESERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x83C5F50)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET UNITYSDK_OFFSET(0x83C6220)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET UNITYSDK_OFFSET(0x83C7380)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService_TypeDefinitionIndex = 46034;

	class TranslateService : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::TranslateService** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::TranslateService**)Il2CppClass::FromTypeDefinitionIndex(TranslateService_TypeDefinitionIndex)->GetStaticField(0x4948, 2);
		}
		// static const ::System::String* DEFAULT_CONFIG_URL; // 0x0
		// static const ::System::String* DEFAULT_TRANSLATE_URL; // 0x0
		// static const ::System::String* DEFAULT_MACHINE_TRANSLATE_URL; // 0x0
		// static const ::System::String* LOG_TAG; // 0x0
		// static const ::System::String* TRANSLATE_BOX_CONFIG_KEY; // 0x0
		// static const ::System::String* K_SCENE_ID; // 0x0
		// static const ::System::String* K_MESSAGES; // 0x0
		// static const ::System::String* K_UID; // 0x0
		// static const ::System::String* K_TIME; // 0x0
		// static const ::System::String* K_UID_TIME_MD5; // 0x0
		// static const ::System::String* K_SPEAKER_NAME; // 0x0
		// static const ::System::String* K_IS_NPC; // 0x0
		// static const ::System::String* K_CONTENT; // 0x0
		// static const ::System::String* K_LANGUAGE; // 0x0
		// static const ::System::String* K_TARGET_LANGUAGE; // 0x0
		// static const ::System::String* K_AUTH_KEY; // 0x0
		// static const ::System::String* K_AUTH_KEY_VER; // 0x0
		// static const ::System::String* K_RESULT; // 0x0
		// static const ::System::String* K_RESULTS; // 0x0
		// static const ::System::String* K_MAX_CONTEXT_SIZE; // 0x0
		// static const ::System::String* K_TIMEOUT; // 0x0
		// static const ::System::String* K_ITEM_ID; // 0x0
		// static const ::System::String* K_TEXT; // 0x0
		// static const ::System::String* K_TRANSLATION; // 0x0
		// static const ::System::String* K_DETECTED_SOURCE_LANGUAGE; // 0x0
		// static const ::System::String* K_ORIGINAL; // 0x0
		// static const ::System::String* K_TRANSLATED; // 0x0
		// static const ::System::String* K_SOURCE_LANG; // 0x0
		// static const ::System::String* K_TARGET_LANG; // 0x0
		// static const ::System::String* K_MESSAGE_ID; // 0x0
		// static const ::System::String* K_SENDER_ID; // 0x0
		// static const ::System::String* K_SOURCE_TEXT; // 0x0
		// static const ::System::String* K_FROM_CACHE; // 0x0
		// static const ::System::String* K_SHIELD_TYPE; // 0x0
		// static const ::System::String* K_IS_SAME_LANGUAGE; // 0x0
		// static const ::System::String* K_ID; // 0x0
		// static const ::System::String* K_SENT_AT; // 0x0
		// static const ::System::String* K_STATUS; // 0x0
		// static const ::System::Int32 K_MACHINE_MAX_ARRAY_LEN = 0x7FFFFFFF; // 0x0
		// static const ::System::String* EVT_TRANSLATE_FAILED; // 0x0
		// static const ::System::String* EVT_TRANSLATE_SHIELD; // 0x0
		// static const ::System::String* EVT_LITE_FAILED; // 0x0
		// static const ::System::String* EVT_LITE_SHIELD; // 0x0
		// static const ::System::String* EVT_CACHE_PUT_FAILED; // 0x0
		// static const ::System::String* EVT_CLEAR_CACHE_FAILED; // 0x0
		::MiHoYo::SDK::TranslateLocalCache* _cache; // 0x10
		::MiHoYo::SDK::BabelfishClient* _client; // 0x18
		::MiHoYo::SDK::BabelfishConfig* _config; // 0x20
		::System::String* _cacheUid; // 0x28
		::System::Boolean _initialized; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__CTOR_OFFSET))(this);
		}

		::System::String* GetMachineTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET))(this);
		}

		static ::System::Void ReportWarning(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		::System::String* GetConfigUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET))(this);
		}

		::System::String* GetTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET))(this);
		}

		::System::String* GetGameBiz()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET))(this);
		}

		::System::Void FillLiteFailure(::System::Collections::Generic::List_1<::System::Int32>* A86D59E89774F4E5, ::Il2CppArray<::System::String*>* F2ADE7643E8DDD46, ::Il2CppArray<::System::String*>* BEA8BE0B9CE87A0F, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* A0DF6BF6AE4A0E2A, ::System::String* AC1ED675BBBAD217, ::System::Int32 A24737F408AC5048, ::System::String* F2A0B25023CCC4BD, ::System::String* B419F9428D2BF167)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET))(this, A86D59E89774F4E5, F2ADE7643E8DDD46, BEA8BE0B9CE87A0F, A0DF6BF6AE4A0E2A, AC1ED675BBBAD217, A24737F408AC5048, F2A0B25023CCC4BD, B419F9428D2BF167);
		}

		::System::Void FillLiteSuccess(::MiHoYo::SDK::JSONNode* AB86B43DFE29D347, ::System::Collections::Generic::List_1<::System::Int32>* A86D59E89774F4E5, ::Il2CppArray<::System::String*>* F2ADE7643E8DDD46, ::Il2CppArray<::System::String*>* BEA8BE0B9CE87A0F, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* A0DF6BF6AE4A0E2A, ::System::String* AC1ED675BBBAD217, ::System::Boolean E11A261BBA9F077C)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET))(this, AB86B43DFE29D347, A86D59E89774F4E5, F2ADE7643E8DDD46, BEA8BE0B9CE87A0F, A0DF6BF6AE4A0E2A, AC1ED675BBBAD217, E11A261BBA9F077C);
		}

		::System::String* GetTranslateBoxConfigString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET))(this);
		}

		::System::Void ClearContext(::System::String* B7B1DD6A2D7BC6EC, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC, B3D271288425E9AB);
		}

		::System::Void CallbackTranslateResult(::System::Action_1<::System::String*>* B3D271288425E9AB, ::MiHoYo::SDK::JSONNode* AB86B43DFE29D347, ::MiHoYo::SDK::ChatMessage* F07B6055D5A1CF3E, ::System::String* AC1ED675BBBAD217, ::System::Boolean E11A261BBA9F077C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET))(this, B3D271288425E9AB, AB86B43DFE29D347, F07B6055D5A1CF3E, AC1ED675BBBAD217, E11A261BBA9F077C);
		}

		::System::Void EmitLiteResults(::System::Action_1<::System::String*>* B3D271288425E9AB, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* A0DF6BF6AE4A0E2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET))(this, B3D271288425E9AB, A0DF6BF6AE4A0E2A);
		}

		::System::Void SetContext(::System::String* B7B1DD6A2D7BC6EC, ::MiHoYo::SDK::JSONArray* EFC4AF25B5392391, ::System::Int32 B0010976D118AEC8, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC, EFC4AF25B5392391, B0010976D118AEC8, B3D271288425E9AB);
		}

		::System::Void ClearCache(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void _Init_b__55_0(::MiHoYo::SDK::BabelfishConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::BabelfishConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET))(this, F060E33C3417F783);
		}

		::MiHoYo::SDK::JSONObject* BuildLiteItem(::System::String* F91819856C862CCF, ::System::String* B5672D24CCB126FA, ::System::String* AB2D5598D41B6CC0, ::System::String* B25C2AAEAB92C447, ::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 FC02BB7FB59F5CE6, ::MiHoYo::SDK::TranslateService_TranslateStatus B2712A33F3B58580, ::System::String* AC1ED675BBBAD217)
		{
			return ((::MiHoYo::SDK::JSONObject*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::MiHoYo::SDK::TranslateService_TranslateStatus, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET))(this, F91819856C862CCF, B5672D24CCB126FA, AB2D5598D41B6CC0, B25C2AAEAB92C447, B8B007D6F7F41854, F07B6055D5A1CF3E, F5ECC4BAEF71C1B7, FC02BB7FB59F5CE6, B2712A33F3B58580, AC1ED675BBBAD217);
		}

		::System::Boolean CheckInitialized(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Init(::System::String* B95ADCF79CC8A9A5, ::System::Int32 A9E2EB97B5340FA6, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET))(this, B95ADCF79CC8A9A5, A9E2EB97B5340FA6, B3D271288425E9AB);
		}

		::System::Boolean IsLocalCacheEnabledByBox()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET))(this);
		}

		::MiHoYo::SDK::ChatMessage* ParseChatMessage(::MiHoYo::SDK::JSONNode* E0BCC4DBCAA6BB8D)
		{
			return ((::MiHoYo::SDK::ChatMessage*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET))(this, E0BCC4DBCAA6BB8D);
		}

		::System::Void SendTranslateResult(::System::Action_1<::System::String*>* B3D271288425E9AB, ::MiHoYo::SDK::ChatMessage* F07B6055D5A1CF3E, ::System::String* AC1ED675BBBAD217, ::System::String* AB2D5598D41B6CC0, ::System::String* B25C2AAEAB92C447, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 FC02BB7FB59F5CE6, ::System::Int32 B8B007D6F7F41854, ::System::String* F6D7D5E249A388F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET))(this, B3D271288425E9AB, F07B6055D5A1CF3E, AC1ED675BBBAD217, AB2D5598D41B6CC0, B25C2AAEAB92C447, F5ECC4BAEF71C1B7, FC02BB7FB59F5CE6, B8B007D6F7F41854, F6D7D5E249A388F7);
		}

		::System::Void AddMessage(::System::String* B7B1DD6A2D7BC6EC, ::MiHoYo::SDK::JSONObject* E0BCC4DBCAA6BB8D, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET))(this, B7B1DD6A2D7BC6EC, E0BCC4DBCAA6BB8D, B3D271288425E9AB);
		}

		::MiHoYo::SDK::JSONArray* BuildContextMessages(::System::String* B7B1DD6A2D7BC6EC, ::System::String* BD65FADEC8623FC4)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET))(this, B7B1DD6A2D7BC6EC, BD65FADEC8623FC4);
		}

		::System::String* ValidateMessage(::MiHoYo::SDK::ChatMessage* F07B6055D5A1CF3E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::ChatMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET))(this, F07B6055D5A1CF3E, A49D34EC4D431153);
		}

		::System::Void _Init_b__55_1(::System::Int32 A24737F408AC5048, ::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET))(this, A24737F408AC5048, F2A0B25023CCC4BD);
		}

		::System::String* GetUserId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET))(this);
		}

		::System::String* GetRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET))(this);
		}

		::System::Void LiteTranslate(::MiHoYo::SDK::JSONArray* F360CD82F94DAC87, ::System::String* AC1ED675BBBAD217, ::System::String* B89F2DC59A4B5757, ::System::String* AD264380A5B9AAF1, ::System::Int32 F5D9869E83034BF3, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET))(this, F360CD82F94DAC87, AC1ED675BBBAD217, B89F2DC59A4B5757, AD264380A5B9AAF1, F5D9869E83034BF3, E11A261BBA9F077C, EF79395D89367DA9, B3D271288425E9AB);
		}

		::System::Void Translate(::System::String* B7B1DD6A2D7BC6EC, ::System::String* AADD0D3A1538740E, ::System::String* E593720934ACDA9A, ::System::String* F2B300B91BE463C3, ::System::String* AC1ED675BBBAD217, ::System::String* B89F2DC59A4B5757, ::System::String* AD264380A5B9AAF1, ::System::Int32 F5D9869E83034BF3, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET))(this, B7B1DD6A2D7BC6EC, AADD0D3A1538740E, E593720934ACDA9A, F2B300B91BE463C3, AC1ED675BBBAD217, B89F2DC59A4B5757, AD264380A5B9AAF1, F5D9869E83034BF3, E11A261BBA9F077C, EF79395D89367DA9, B3D271288425E9AB);
		}
	};
}
