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

#define MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0x20310660)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET UNITYSDK_OFFSET(0x20311700)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET UNITYSDK_OFFSET(0x20312F70)
#define MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0x20313E00)
#define MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET UNITYSDK_OFFSET(0x20310180)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x20313C90)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0x20311D60)
#define MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET UNITYSDK_OFFSET(0x203137E0)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET UNITYSDK_OFFSET(0x20316A60)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET UNITYSDK_OFFSET(0x20314BA0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET UNITYSDK_OFFSET(0x2030F3A0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET UNITYSDK_OFFSET(0x2030F220)
#define MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x2030F5C0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET UNITYSDK_OFFSET(0x2030F2A0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0x2030F820)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x2030F4B0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET UNITYSDK_OFFSET(0x2030F320)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0x2030F920)
#define MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET UNITYSDK_OFFSET(0x2030F6D0)
#define MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0x20311EC0)
#define MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET UNITYSDK_OFFSET(0x203101E0)
#define MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0x203149B0)
#define MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0x20310D00)
#define MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x2030FE50)
#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x20310810)
#define MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x203105A0)
#define MIHOYO_SDK_TRANSLATESERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x203172D0)
#define MIHOYO_SDK_TRANSLATESERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x20317270)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET UNITYSDK_OFFSET(0x20317360)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET UNITYSDK_OFFSET(0x203173D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService_TypeDefinitionIndex = 36519;

	class TranslateService : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::TranslateService** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::TranslateService**)Il2CppClass::FromTypeDefinitionIndex(TranslateService_TypeDefinitionIndex)->GetStaticField(0x2BC80);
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
		::System::String* _cacheUid; // 0x10
		::MiHoYo::SDK::BabelfishClient* _client; // 0x18
		::MiHoYo::SDK::BabelfishConfig* _config; // 0x20
		::MiHoYo::SDK::TranslateLocalCache* _cache; // 0x28
		::System::Boolean _initialized; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__CCTOR_OFFSET))();
		}

		::System::String* GetGameBiz()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET))(this);
		}

		::System::String* GetRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET))(this);
		}

		::System::String* GetUserId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET))(this);
		}

		::System::String* GetConfigUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET))(this);
		}

		::System::String* GetTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET))(this);
		}

		::System::String* GetMachineTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET))(this);
		}

		::System::Boolean IsLocalCacheEnabledByBox()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET))(this);
		}

		::System::String* GetTranslateBoxConfigString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET))(this);
		}

		::System::Void Init(::System::String* cacheDir, ::System::Int32 cacheCapLines, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET))(this, cacheDir, cacheCapLines, callback);
		}

		::System::Void SetContext(::System::String* sceneId, ::MiHoYo::SDK::JSONArray* messagesJson, ::System::Int32 maxContextSize, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET))(this, sceneId, messagesJson, maxContextSize, callback);
		}

		::System::Void AddMessage(::System::String* sceneId, ::MiHoYo::SDK::JSONObject* msgJson, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET))(this, sceneId, msgJson, callback);
		}

		::System::Void Translate(::System::String* sceneId, ::System::String* uid, ::System::String* time, ::System::String* uidTimeMd5, ::System::String* targetLanguage, ::System::String* authKey, ::System::String* authKeyVer, ::System::Int32 timeoutMs, ::System::Boolean enableClientCache, ::System::Boolean enableServerCache, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET))(this, sceneId, uid, time, uidTimeMd5, targetLanguage, authKey, authKeyVer, timeoutMs, enableClientCache, enableServerCache, callback);
		}

		::System::Void ClearContext(::System::String* sceneId, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET))(this, sceneId, callback);
		}

		::System::Void LiteTranslate(::MiHoYo::SDK::JSONArray* texts, ::System::String* targetLanguage, ::System::String* authKey, ::System::String* authKeyVer, ::System::Int32 timeoutMs, ::System::Boolean enableClientCache, ::System::Boolean enableServerCache, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET))(this, texts, targetLanguage, authKey, authKeyVer, timeoutMs, enableClientCache, enableServerCache, callback);
		}

		::System::Void ClearCache(::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET))(this, callback);
		}

		::MiHoYo::SDK::ChatMessage* ParseChatMessage(::MiHoYo::SDK::JSONNode* msgJson)
		{
			return ((::MiHoYo::SDK::ChatMessage*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET))(this, msgJson);
		}

		::System::Void CallbackTranslateResult(::System::Action_1<::System::String*>* callback, ::MiHoYo::SDK::JSONNode* data, ::MiHoYo::SDK::ChatMessage* msg, ::System::String* targetLanguage, ::System::Boolean enableClientCache)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET))(this, callback, data, msg, targetLanguage, enableClientCache);
		}

		::System::Void SendTranslateResult(::System::Action_1<::System::String*>* callback, ::MiHoYo::SDK::ChatMessage* msg, ::System::String* targetLanguage, ::System::String* translated, ::System::String* sourceLang, ::System::Boolean fromCache, ::System::Int32 shieldType, ::System::Int32 ret, ::System::String* retMsg)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET))(this, callback, msg, targetLanguage, translated, sourceLang, fromCache, shieldType, ret, retMsg);
		}

		::System::Void FillLiteSuccess(::MiHoYo::SDK::JSONNode* data, ::System::Collections::Generic::List_1<::System::Int32>* missIndices, ::Il2CppArray<::System::String*>* ids, ::Il2CppArray<::System::String*>* srcTexts, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults, ::System::String* targetLanguage, ::System::Boolean enableClientCache)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET))(this, data, missIndices, ids, srcTexts, itemResults, targetLanguage, enableClientCache);
		}

		::System::Void FillLiteFailure(::System::Collections::Generic::List_1<::System::Int32>* missIndices, ::Il2CppArray<::System::String*>* ids, ::Il2CppArray<::System::String*>* srcTexts, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults, ::System::String* targetLanguage, ::System::Int32 errorCode, ::System::String* errorMsg, ::System::String* stage)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET))(this, missIndices, ids, srcTexts, itemResults, targetLanguage, errorCode, errorMsg, stage);
		}

		::MiHoYo::SDK::JSONObject* BuildLiteItem(::System::String* id, ::System::String* original, ::System::String* translated, ::System::String* sourceLang, ::System::Int32 ret, ::System::String* msg, ::System::Boolean fromCache, ::System::Int32 shieldType, ::MiHoYo::SDK::TranslateService_TranslateStatus status, ::System::String* targetLanguage)
		{
			return ((::MiHoYo::SDK::JSONObject*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::MiHoYo::SDK::TranslateService_TranslateStatus, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET))(this, id, original, translated, sourceLang, ret, msg, fromCache, shieldType, status, targetLanguage);
		}

		::System::Void EmitLiteResults(::System::Action_1<::System::String*>* callback, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET))(this, callback, itemResults);
		}

		::MiHoYo::SDK::JSONArray* BuildContextMessages(::System::String* sceneId, ::System::String* excludeUidTimeMd5)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET))(this, sceneId, excludeUidTimeMd5);
		}

		::System::String* ValidateMessage(::MiHoYo::SDK::ChatMessage* msg, ::System::Int32 index)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::ChatMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET))(this, msg, index);
		}

		::System::Boolean CheckInitialized(::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET))(this, callback);
		}

		static ::System::Void ReportWarning(::System::String* eventName, ::System::String* message)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET))(eventName, message);
		}

		::System::Void _Init_b__55_0(::MiHoYo::SDK::BabelfishConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::BabelfishConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET))(this, config);
		}

		::System::Void _Init_b__55_1(::System::Int32 errorCode, ::System::String* errorMsg)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET))(this, errorCode, errorMsg);
		}
	};
}
