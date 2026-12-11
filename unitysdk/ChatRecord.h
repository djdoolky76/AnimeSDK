#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChatSenderType.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHATRECORD_CLEARTRANSLATEDTEXTS_OFFSET UNITYSDK_OFFSET(0x9FC7F40)
#define CHATRECORD_COMPARETO_OFFSET UNITYSDK_OFFSET(0x9FC7E70)
#define CHATRECORD_COMPUTECHATMESSAGESTABLEHASH_OFFSET UNITYSDK_OFFSET(0x9FC8320)
#define CHATRECORD_COMPUTECHATTRANSLATIONLOOKUPHASH_OFFSET UNITYSDK_OFFSET(0x9FC83F0)
#define CHATRECORD_GETDISPLAYCONTENT_OFFSET UNITYSDK_OFFSET(0x9FC8100)
#define CHATRECORD_GETSTABLEMESSAGEHASH_OFFSET UNITYSDK_OFFSET(0x9FC81A0)
#define CHATRECORD_GETTRANSLATEDTEXT_OFFSET UNITYSDK_OFFSET(0x9FC7B10)
#define CHATRECORD_HASTRANSLATEDTEXT_OFFSET UNITYSDK_OFFSET(0x9FC8040)
#define CHATRECORD_REFRESHTEXTONLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0x9FC7CE0)
#define CHATRECORD_SETTRANSLATEDTEXT_OFFSET UNITYSDK_OFFSET(0x9FC85C0)
#define CHATRECORD_TRYGETTRANSLATEDTEXT_OFFSET UNITYSDK_OFFSET(0x9FC7BE0)
#define CHATRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC85B0)

inline static constexpr unsigned int ChatRecord_TypeDefinitionIndex = 23551;

class ChatRecord : public ::System::Object
{
public:
	::System::String* text; // 0x10
	::System::String* senderName; // 0x18
	::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>* _translatedTextsByLanguage; // 0x20
	::System::String* textId; // 0x28
	::System::UInt32 senderUid; // 0x30
	::System::UInt32 emojiId; // 0x34
	::System::Int64 sendTime; // 0x38
	::System::UInt32 quickTextId; // 0x40
	::ChatSenderType senderType; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATRECORD__CTOR_OFFSET))(this);
	}

	::System::String* GetTranslatedText(::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + CHATRECORD_GETTRANSLATEDTEXT_OFFSET))(this, E51124EF3BBC92A7);
	}

	::System::Void RefreshTextOnLanguageChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATRECORD_REFRESHTEXTONLANGUAGECHANGE_OFFSET))(this);
	}

	::System::Int32 CompareTo(::ChatRecord* EA7DFFDE8620248D)
	{
		return ((::System::Int32(*)(::PVOID, ::ChatRecord*))((::PBYTE)hIl2Cpp + CHATRECORD_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void ClearTranslatedTexts()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATRECORD_CLEARTRANSLATEDTEXTS_OFFSET))(this);
	}

	::System::Boolean HasTranslatedText(::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + CHATRECORD_HASTRANSLATEDTEXT_OFFSET))(this, E51124EF3BBC92A7);
	}

	::System::String* GetDisplayContent()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATRECORD_GETDISPLAYCONTENT_OFFSET))(this);
	}

	::System::UInt64 GetStableMessageHash()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATRECORD_GETSTABLEMESSAGEHASH_OFFSET))(this);
	}

	static ::System::UInt64 ComputeChatTranslationLookupHash(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::UInt64(*)(::System::UInt32, ::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + CHATRECORD_COMPUTECHATTRANSLATIONLOOKUPHASH_OFFSET))(EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7);
	}

	::System::Boolean TryGetTranslatedText(::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& B8E497491E3930F5)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + CHATRECORD_TRYGETTRANSLATEDTEXT_OFFSET))(this, E51124EF3BBC92A7, B8E497491E3930F5);
	}

	static ::System::UInt64 ComputeChatMessageStableHash(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3)
	{
		return ((::System::UInt64(*)(::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + CHATRECORD_COMPUTECHATMESSAGESTABLEHASH_OFFSET))(EA4571B110FCB982, A4C9D17BDF4417E3);
	}

	::System::Void SetTranslatedText(::Proto::LanguageType E51124EF3BBC92A7, ::System::String* B8E497491E3930F5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType, ::System::String*))((::PBYTE)hIl2Cpp + CHATRECORD_SETTRANSLATEDTEXT_OFFSET))(this, E51124EF3BBC92A7, B8E497491E3930F5);
	}
};
