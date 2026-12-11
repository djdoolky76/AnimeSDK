#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B4E2006169C41FAF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CLONE_OFFSET UNITYSDK_OFFSET(0xAD97620)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CONTAINSALLTOKEN_OFFSET UNITYSDK_OFFSET(0xAD97CC0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CREATEALLTOKENLIST_OFFSET UNITYSDK_OFFSET(0xAD98570)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_DESCRIBETOKENS_OFFSET UNITYSDK_OFFSET(0xAD98190)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GETBLOCKREASON_OFFSET UNITYSDK_OFFSET(0xAD96F10)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GET_ISDERIVEDFROMIDCFG_OFFSET UNITYSDK_OFFSET(0xAD97B10)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xAD97B60)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xAD97DE0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISTOKENLISTEMPTY_OFFSET UNITYSDK_OFFSET(0xAD97BB0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISWITHINLIFETIMEOF_OFFSET UNITYSDK_OFFSET(0xAD96D50)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_MATCHSINGLETOKEN_OFFSET UNITYSDK_OFFSET(0xAD977B0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_MATCHTOKEN_OFFSET UNITYSDK_OFFSET(0xAD97370)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_SPLITTOKENS_OFFSET UNITYSDK_OFFSET(0xAD97E90)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAD982B0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xAD97970)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD977A0)
#define MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAD982A0)

namespace miHoYo::HYG::ConfigVersion
{
	inline static constexpr unsigned int ConfigVersionGate_TypeDefinitionIndex = 5132;

	class ConfigVersionGate : public ::System::Object
	{
	public:
		// static const ::System::String* FieldName; // 0x0
		// static const ::System::String* AllToken; // 0x0
		// static const ::System::Char TokenSeparator = 0x2C; // 0x0
		::System::String* versionBegin; // 0x10
		::System::String* versionEnd; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* regions; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* channels; // 0x28
		::System::String* source; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsWithinLifetimeOf(::miHoYo::HYG::ConfigVersion::ConfigVersionGate* FABE67DBBC8CD5FF, ::System::String*& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ConfigVersion::ConfigVersionGate*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISWITHINLIFETIMEOF_OFFSET))(this, FABE67DBBC8CD5FF, ABF0A19B81CAB3C5);
		}

		::System::String* GetBlockReason(::B4E2006169C41FAF& B3A520062982CAA4)
		{
			return ((::System::String*(*)(::PVOID, ::B4E2006169C41FAF&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GETBLOCKREASON_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::ConfigVersion::ConfigVersionGate* Clone()
		{
			return ((::miHoYo::HYG::ConfigVersion::ConfigVersionGate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CLONE_OFFSET))(this);
		}

		static ::System::Boolean MatchSingleToken(::System::String* A4C19CAA06F8B520, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_MATCHSINGLETOKEN_OFFSET))(A4C19CAA06F8B520, A9379432D16BBB8D);
		}

		::System::Boolean Validate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_VALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Boolean get_IsDerivedFromIdCfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GET_ISDERIVEDFROMIDCFG_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_GET_ISEMPTY_OFFSET))(this);
		}

		static ::System::Boolean ContainsAllToken(::System::Collections::Generic::List_1<::System::String*>* E35136D3F9C59332)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CONTAINSALLTOKEN_OFFSET))(E35136D3F9C59332);
		}

		::System::Boolean IsActive(::B4E2006169C41FAF& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::B4E2006169C41FAF&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISACTIVE_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Boolean IsTokenListEmpty(::System::Collections::Generic::List_1<::System::String*>* E35136D3F9C59332)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_ISTOKENLISTEMPTY_OFFSET))(E35136D3F9C59332);
		}

		static ::System::Boolean MatchToken(::System::Collections::Generic::List_1<::System::String*>* E57924BBAFDEBC10, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_MATCHTOKEN_OFFSET))(E57924BBAFDEBC10, A9379432D16BBB8D);
		}

		static ::System::String* DescribeTokens(::System::Collections::Generic::List_1<::System::String*>* E35136D3F9C59332)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_DESCRIBETOKENS_OFFSET))(E35136D3F9C59332);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_TOSTRING_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* SplitTokens(::System::String* E65F6A9A75329EE3)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_SPLITTOKENS_OFFSET))(E65F6A9A75329EE3);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* CreateAllTokenList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVERSION_CONFIGVERSIONGATE_CREATEALLTOKENLIST_OFFSET))();
		}
	};
}
