#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ParsingError.h"
#include "unitysdk/System/UriComponents.h"
#include "unitysdk/System/UriFormat.h"
#include "unitysdk/System/UriHostNameType.h"
#include "unitysdk/System/UriIdnScope.h"
#include "unitysdk/System/UriKind.h"
#include "unitysdk/System/Uri_Check.h"
#include "unitysdk/System/Uri_Flags.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System { class UriFormatException; }
namespace System { class UriParser; }
namespace System { class Uri_UriInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_URI_ALLOWIDNSTATIC_OFFSET UNITYSDK_OFFSET(0x14B061F0)
#define SYSTEM_URI_CALCULATECASEINSENSITIVEHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B09180)
#define SYSTEM_URI_CHECKAUTHORITYHELPERHANDLEANYHOSTIRI_OFFSET UNITYSDK_OFFSET(0x14B0F9D0)
#define SYSTEM_URI_CHECKAUTHORITYHELPERHANDLEDNSIRI_OFFSET UNITYSDK_OFFSET(0x14B12400)
#define SYSTEM_URI_CHECKAUTHORITYHELPER_OFFSET UNITYSDK_OFFSET(0x14B096E0)
#define SYSTEM_URI_CHECKCANONICAL_OFFSET UNITYSDK_OFFSET(0x14B10DD0)
#define SYSTEM_URI_CHECKFORCOLONINFIRSTPATHSEGMENT_OFFSET UNITYSDK_OFFSET(0x14B0FF10)
#define SYSTEM_URI_CHECKFORCONFIGLOAD_OFFSET UNITYSDK_OFFSET(0x14B05360)
#define SYSTEM_URI_CHECKFORESCAPEDUNRESERVED_OFFSET UNITYSDK_OFFSET(0x14B056A0)
#define SYSTEM_URI_CHECKFORUNICODE_OFFSET UNITYSDK_OFFSET(0x14B05590)
#define SYSTEM_URI_CHECKHOSTNAME_OFFSET UNITYSDK_OFFSET(0x14B0F230)
#define SYSTEM_URI_CHECKKNOWNSCHEMES_OFFSET UNITYSDK_OFFSET(0x14B13370)
#define SYSTEM_URI_CHECKSCHEMENAME_OFFSET UNITYSDK_OFFSET(0x14ADDDD0)
#define SYSTEM_URI_CHECKSCHEMESYNTAX_OFFSET UNITYSDK_OFFSET(0x14B0FFD0)
#define SYSTEM_URI_COMBINEURI_OFFSET UNITYSDK_OFFSET(0x14B100B0)
#define SYSTEM_URI_COMPRESS_OFFSET UNITYSDK_OFFSET(0x14B0AB90)
#define SYSTEM_URI_CREATEHELPER_OFFSET UNITYSDK_OFFSET(0x14B04610)
#define SYSTEM_URI_CREATEHOSTSTRINGHELPER_OFFSET UNITYSDK_OFFSET(0x14B0AA40)
#define SYSTEM_URI_CREATEHOSTSTRING_OFFSET UNITYSDK_OFFSET(0x14B0EB00)
#define SYSTEM_URI_CREATETHISFROMURI_OFFSET UNITYSDK_OFFSET(0x14B128F0)
#define SYSTEM_URI_CREATETHIS_OFFSET UNITYSDK_OFFSET(0x14B0DCB0)
#define SYSTEM_URI_CREATEURIINFO_OFFSET UNITYSDK_OFFSET(0x14B11920)
#define SYSTEM_URI_CREATEURI_OFFSET UNITYSDK_OFFSET(0x14B060A0)
#define SYSTEM_URI_ENSUREHOSTSTRING_OFFSET UNITYSDK_OFFSET(0x14B06D00)
#define SYSTEM_URI_ENSUREPARSEREMAINING_OFFSET UNITYSDK_OFFSET(0x14B05F90)
#define SYSTEM_URI_ENSUREURIINFO_OFFSET UNITYSDK_OFFSET(0x14B06CC0)
#define SYSTEM_URI_EQUALS_OFFSET UNITYSDK_OFFSET(0x14B06290)
#define SYSTEM_URI_ESCAPEDATASTRING_OFFSET UNITYSDK_OFFSET(0x14B10C80)
#define SYSTEM_URI_ESCAPEUNESCAPEIRI_OFFSET UNITYSDK_OFFSET(0x14B05FC0)
#define SYSTEM_URI_ESCAPEURISTRING_OFFSET UNITYSDK_OFFSET(0x14B11F10)
#define SYSTEM_URI_FINDENDOFCOMPONENT_1_OFFSET UNITYSDK_OFFSET(0x14B08E60)
#define SYSTEM_URI_FINDENDOFCOMPONENT_OFFSET UNITYSDK_OFFSET(0x14B08DE0)
#define SYSTEM_URI_FROMHEX_OFFSET UNITYSDK_OFFSET(0x14AF3C90)
#define SYSTEM_URI_GETCANONICALPATH_OFFSET UNITYSDK_OFFSET(0x14B0BAE0)
#define SYSTEM_URI_GETCOMBINEDSTRING_OFFSET UNITYSDK_OFFSET(0x14B0B600)
#define SYSTEM_URI_GETCOMPONENTSHELPER_OFFSET UNITYSDK_OFFSET(0x14B0EF50)
#define SYSTEM_URI_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x14B12070)
#define SYSTEM_URI_GETESCAPEDPARTS_OFFSET UNITYSDK_OFFSET(0x14B06D90)
#define SYSTEM_URI_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14B04500)
#define SYSTEM_URI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B13850)
#define SYSTEM_URI_GETHOSTVIACUSTOMSYNTAX_OFFSET UNITYSDK_OFFSET(0x14B09270)
#define SYSTEM_URI_GETLOCALPATH_OFFSET UNITYSDK_OFFSET(0x14B0E250)
#define SYSTEM_URI_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14B0F7A0)
#define SYSTEM_URI_GETPARTS_OFFSET UNITYSDK_OFFSET(0x14B06D70)
#define SYSTEM_URI_GETRELATIVESERIALIZATIONSTRING_OFFSET UNITYSDK_OFFSET(0x14B121D0)
#define SYSTEM_URI_GETUNESCAPEDPARTS_OFFSET UNITYSDK_OFFSET(0x14B0F140)
#define SYSTEM_URI_GETURIPARTSFROMUSERSTRING_OFFSET UNITYSDK_OFFSET(0x14B06EE0)
#define SYSTEM_URI_GET_ABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x14AD7EA0)
#define SYSTEM_URI_GET_ABSOLUTEURI_OFFSET UNITYSDK_OFFSET(0x14AD6EC0)
#define SYSTEM_URI_GET_ALLOWIDN_OFFSET UNITYSDK_OFFSET(0x14B0BA50)
#define SYSTEM_URI_GET_AUTHORITY_OFFSET UNITYSDK_OFFSET(0x14B12C20)
#define SYSTEM_URI_GET_DNSSAFEHOST_OFFSET UNITYSDK_OFFSET(0x14B0DF80)
#define SYSTEM_URI_GET_FRAGMENT_OFFSET UNITYSDK_OFFSET(0x14ADD210)
#define SYSTEM_URI_GET_HASAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14ADD390)
#define SYSTEM_URI_GET_HOSTNAMETYPE_OFFSET UNITYSDK_OFFSET(0x14B0D950)
#define SYSTEM_URI_GET_HOSTTYPE_OFFSET UNITYSDK_OFFSET(0x14B06D80)
#define SYSTEM_URI_GET_HOST_OFFSET UNITYSDK_OFFSET(0x14AD6E60)
#define SYSTEM_URI_GET_IDNHOST_OFFSET UNITYSDK_OFFSET(0x14B112F0)
#define SYSTEM_URI_GET_INITIALIZELOCK_OFFSET UNITYSDK_OFFSET(0x14B11FE0)
#define SYSTEM_URI_GET_ISABSOLUTEURI_OFFSET UNITYSDK_OFFSET(0x14ADE0C0)
#define SYSTEM_URI_GET_ISDEFAULTPORT_OFFSET UNITYSDK_OFFSET(0x14B11250)
#define SYSTEM_URI_GET_ISDOSPATH_OFFSET UNITYSDK_OFFSET(0x14B06E70)
#define SYSTEM_URI_GET_ISFILE_OFFSET UNITYSDK_OFFSET(0x14B13300)
#define SYSTEM_URI_GET_ISIMPLICITFILE_OFFSET UNITYSDK_OFFSET(0x14B05330)
#define SYSTEM_URI_GET_ISLOOPBACK_OFFSET UNITYSDK_OFFSET(0x14B091E0)
#define SYSTEM_URI_GET_ISNOTABSOLUTEURI_OFFSET UNITYSDK_OFFSET(0x14B06BF0)
#define SYSTEM_URI_GET_ISUNCORDOSPATH_OFFSET UNITYSDK_OFFSET(0x14B06CB0)
#define SYSTEM_URI_GET_ISUNCPATH_OFFSET UNITYSDK_OFFSET(0x14B118F0)
#define SYSTEM_URI_GET_ISUNC_OFFSET UNITYSDK_OFFSET(0x14B10D70)
#define SYSTEM_URI_GET_LOCALPATH_OFFSET UNITYSDK_OFFSET(0x14AF1DB0)
#define SYSTEM_URI_GET_ORIGINALSTRINGSWITCHED_OFFSET UNITYSDK_OFFSET(0x14B0C470)
#define SYSTEM_URI_GET_ORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x14B06C00)
#define SYSTEM_URI_GET_PATHANDQUERY_OFFSET UNITYSDK_OFFSET(0x14AE3070)
#define SYSTEM_URI_GET_PORT_OFFSET UNITYSDK_OFFSET(0x14AD6FE0)
#define SYSTEM_URI_GET_PRIVATEABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x14B090E0)
#define SYSTEM_URI_GET_QUERY_OFFSET UNITYSDK_OFFSET(0x14ADD2D0)
#define SYSTEM_URI_GET_SCHEME_OFFSET UNITYSDK_OFFSET(0x14AD6F80)
#define SYSTEM_URI_GET_SECUREDPATHINDEX_OFFSET UNITYSDK_OFFSET(0x14B06E80)
#define SYSTEM_URI_GET_SEGMENTS_OFFSET UNITYSDK_OFFSET(0x14B131A0)
#define SYSTEM_URI_GET_SYNTAX_OFFSET UNITYSDK_OFFSET(0x14B09170)
#define SYSTEM_URI_GET_USERDRIVENPARSING_OFFSET UNITYSDK_OFFSET(0x14B06CF0)
#define SYSTEM_URI_GET_USERESCAPED_OFFSET UNITYSDK_OFFSET(0x14B0B5C0)
#define SYSTEM_URI_GET_USERINFO_OFFSET UNITYSDK_OFFSET(0x14ADD3A0)
#define SYSTEM_URI_HEXESCAPE_OFFSET UNITYSDK_OFFSET(0x14B08FE0)
#define SYSTEM_URI_INFACT_OFFSET UNITYSDK_OFFSET(0x14B05350)
#define SYSTEM_URI_INITIALIZEURICONFIG_OFFSET UNITYSDK_OFFSET(0x14B05420)
#define SYSTEM_URI_INITIALIZEURI_OFFSET UNITYSDK_OFFSET(0x14B04990)
#define SYSTEM_URI_INTERNALESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x14ADDB20)
#define SYSTEM_URI_INTERNALISWELLFORMEDORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x14B11350)
#define SYSTEM_URI_IRIPARSINGSTATIC_OFFSET UNITYSDK_OFFSET(0x14AF64E0)
#define SYSTEM_URI_ISASCIILETTERORDIGIT_OFFSET UNITYSDK_OFFSET(0x14AF54E0)
#define SYSTEM_URI_ISASCIILETTER_OFFSET UNITYSDK_OFFSET(0x14B0B5F0)
#define SYSTEM_URI_ISBASEOFHELPER_OFFSET UNITYSDK_OFFSET(0x14B0C5E0)
#define SYSTEM_URI_ISBASEOF_OFFSET UNITYSDK_OFFSET(0x14B0C520)
#define SYSTEM_URI_ISBIDICONTROLCHARACTER_OFFSET UNITYSDK_OFFSET(0x14AF7380)
#define SYSTEM_URI_ISGENDELIM_OFFSET UNITYSDK_OFFSET(0x14B11900)
#define SYSTEM_URI_ISHEXDIGIT_OFFSET UNITYSDK_OFFSET(0x14AF32A0)
#define SYSTEM_URI_ISINTRANET_OFFSET UNITYSDK_OFFSET(0x14B044F0)
#define SYSTEM_URI_ISLWS_OFFSET UNITYSDK_OFFSET(0x14B0B5D0)
#define SYSTEM_URI_ISWELLFORMEDORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x14B08FB0)
#define SYSTEM_URI_ISWELLFORMEDURISTRING_OFFSET UNITYSDK_OFFSET(0x14B08ED0)
#define SYSTEM_URI_NOTANY_OFFSET UNITYSDK_OFFSET(0x14B05340)
#define SYSTEM_URI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14AD7FD0)
#define SYSTEM_URI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14B11EC0)
#define SYSTEM_URI_PARSEMINIMAL_OFFSET UNITYSDK_OFFSET(0x14B0DEA0)
#define SYSTEM_URI_PARSEREMAINING_OFFSET UNITYSDK_OFFSET(0x14B0C860)
#define SYSTEM_URI_PARSESCHEMECHECKIMPLICITFILE_OFFSET UNITYSDK_OFFSET(0x14B12C80)
#define SYSTEM_URI_PARSESCHEME_OFFSET UNITYSDK_OFFSET(0x14B048E0)
#define SYSTEM_URI_PRIVATEPARSEMINIMALIRI_OFFSET UNITYSDK_OFFSET(0x14B0B850)
#define SYSTEM_URI_PRIVATEPARSEMINIMAL_OFFSET UNITYSDK_OFFSET(0x14B05950)
#define SYSTEM_URI_RECREATEPARTS_OFFSET UNITYSDK_OFFSET(0x14B07740)
#define SYSTEM_URI_RESOLVEHELPER_OFFSET UNITYSDK_OFFSET(0x14B0B000)
#define SYSTEM_URI_SETUSERDRIVENPARSING_OFFSET UNITYSDK_OFFSET(0x14B05FA0)
#define SYSTEM_URI_STATICINFACT_OFFSET UNITYSDK_OFFSET(0x14B0BAD0)
#define SYSTEM_URI_STATICISFILE_OFFSET UNITYSDK_OFFSET(0x14B10D50)
#define SYSTEM_URI_STATICNOTANY_OFFSET UNITYSDK_OFFSET(0x14B06280)
#define SYSTEM_URI_STRIPBIDICONTROLCHARACTER_OFFSET UNITYSDK_OFFSET(0x14B136F0)
#define SYSTEM_URI_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14B11240)
#define SYSTEM_URI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B130F0)
#define SYSTEM_URI_TRYCREATE_1_OFFSET UNITYSDK_OFFSET(0x14B0DB30)
#define SYSTEM_URI_TRYCREATE_2_OFFSET UNITYSDK_OFFSET(0x14B06B60)
#define SYSTEM_URI_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x14B0DA50)
#define SYSTEM_URI_UNESCAPEDATASTRING_OFFSET UNITYSDK_OFFSET(0x14B01770)
#define SYSTEM_URI_UNESCAPEONLY_OFFSET UNITYSDK_OFFSET(0x14B0C210)
#define SYSTEM_URI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B0F3C0)
#define SYSTEM_URI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B04980)
#define SYSTEM_URI__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14B12B50)
#define SYSTEM_URI__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14ADE070)
#define SYSTEM_URI__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14ADDBB0)
#define SYSTEM_URI__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14B13A20)
#define SYSTEM_URI__CTOR_OFFSET UNITYSDK_OFFSET(0x14B05FE0)

namespace System
{
	inline static constexpr unsigned int Uri_TypeDefinitionIndex = 50628;

	class Uri : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_UriSchemeMailto()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1500, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet__WSchars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1508, 2);
		}
		static ::System::String** StaticGet_UriSchemeGopher()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1510, 2);
		}
		static ::System::String** StaticGet_UriSchemeNetPipe()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1518, 2);
		}
		static ::System::String** StaticGet_UriSchemeFile()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1520, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_HexLowerChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1528, 2);
		}
		static ::System::String** StaticGet_SchemeDelimiter()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1530, 2);
		}
		static ::System::String** StaticGet_UriSchemeNntp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1538, 2);
		}
		static ::System::String** StaticGet_UriSchemeNetTcp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1540, 2);
		}
		static ::System::Object** StaticGet_s_initLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1548, 2);
		}
		static ::System::String** StaticGet_UriSchemeFtp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1550, 2);
		}
		static ::System::String** StaticGet_UriSchemeNews()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1558, 2);
		}
		static ::System::String** StaticGet_UriSchemeHttp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1560, 2);
		}
		static ::System::String** StaticGet_UriSchemeHttps()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1568, 2);
		}
		static ::System::String** StaticGet_UriSchemeWss()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1570, 2);
		}
		static ::System::String** StaticGet_UriSchemeWs()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1578, 2);
		}
		static ::System::Boolean* StaticGet_s_ConfigInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B0, 1);
		}
		static ::System::Boolean* StaticGet_s_IriParsing()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B1, 1);
		}
		static ::System::Boolean* StaticGet_useDotNetRelativeOrAbsolute()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B2, 1);
		}
		static ::System::UriIdnScope* StaticGet_s_IdnScope()
		{
			return (::System::UriIdnScope*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B4, 1);
		}
		static ::System::Boolean* StaticGet_IsWindowsFileSystem()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B8, 1);
		}
		static ::System::Boolean* StaticGet_s_ConfigInitializing()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Uri_TypeDefinitionIndex)->GetStaticField(0x1B9, 1);
		}
		::System::Uri_UriInfo* m_Info; // 0x10
		::System::String* m_String; // 0x18
		::System::String* m_DnsSafeHost; // 0x20
		::System::UriParser* m_Syntax; // 0x28
		::System::String* m_originalUnicodeString; // 0x30
		::System::Uri_Flags m_Flags; // 0x38
		::System::Byte _padding0[0x4];
		::System::Boolean m_iriParsing; // 0x40

		::System::Void _ctor(::System::Uri* BFCF64BF53B12744, ::System::String* F211374765C9BAD6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_OFFSET))(this, BFCF64BF53B12744, F211374765C9BAD6);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_URI__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Uri_Flags A7D557BFE69CBB13, ::System::UriParser* B1A1AAEDC7D79933, ::System::String* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri_Flags, ::System::UriParser*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_1_OFFSET))(this, A7D557BFE69CBB13, B1A1AAEDC7D79933, A5C4E8F89092F484);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_2_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Void _ctor_3(::System::String* FC9AA522F1BF6F27, ::System::UriKind BC136AAF6FF03F80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UriKind))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_3_OFFSET))(this, FC9AA522F1BF6F27, BC136AAF6FF03F80);
		}

		::System::Void _ctor_4(::System::String* FC9AA522F1BF6F27)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_4_OFFSET))(this, FC9AA522F1BF6F27);
		}

		::System::Void _ctor_5(::System::Uri* BFCF64BF53B12744, ::System::Uri* F211374765C9BAD6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI__CTOR_5_OFFSET))(this, BFCF64BF53B12744, F211374765C9BAD6);
		}

		::System::Boolean IsIntranet(::System::String* A773F0B56361F58A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISINTRANET_OFFSET))(this, A773F0B56361F58A);
		}

		static ::System::UriFormatException* GetException(::System::ParsingError F20105994D4920BB)
		{
			return ((::System::UriFormatException*(*)(::System::ParsingError))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETEXCEPTION_OFFSET))(F20105994D4920BB);
		}

		static ::System::Uri* CreateHelper(::System::String* FC9AA522F1BF6F27, ::System::Boolean A8A81E1701C71A77, ::System::UriKind BC136AAF6FF03F80, ::System::UriFormatException*& E0AE31CDB5AC59D6)
		{
			return ((::System::Uri*(*)(::System::String*, ::System::Boolean, ::System::UriKind, ::System::UriFormatException*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATEHELPER_OFFSET))(FC9AA522F1BF6F27, A8A81E1701C71A77, BC136AAF6FF03F80, E0AE31CDB5AC59D6);
		}

		::System::Void InitializeUri(::System::ParsingError F20105994D4920BB, ::System::UriKind BC136AAF6FF03F80, ::System::UriFormatException*& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ParsingError, ::System::UriKind, ::System::UriFormatException*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_INITIALIZEURI_OFFSET))(this, F20105994D4920BB, BC136AAF6FF03F80, E0AE31CDB5AC59D6);
		}

		::System::Boolean AllowIdnStatic(::System::UriParser* B1EE023E1CDB69F6, ::System::Uri_Flags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UriParser*, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_ALLOWIDNSTATIC_OFFSET))(this, B1EE023E1CDB69F6, A7D557BFE69CBB13);
		}

		::System::Boolean Equals(::System::Object* A3512A164021D906)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_URI_EQUALS_OFFSET))(this, A3512A164021D906);
		}

		static ::System::Boolean IsBidiControlCharacter(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISBIDICONTROLCHARACTER_OFFSET))(FB8C9B6D1B255601);
		}

		::System::Uri_Flags get_HostType()
		{
			return ((::System::Uri_Flags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_HOSTTYPE_OFFSET))(this);
		}

		::System::String* GetEscapedParts(::System::UriComponents E5B53C928F39517C)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETESCAPEDPARTS_OFFSET))(this, E5B53C928F39517C);
		}

		::System::Void FindEndOfComponent(::System::String* ED98CF975E7FF3B0, ::System::UInt16& B3851F917B499A71, ::System::UInt16 E45CE7A56D9DD493, ::System::Char F90D769235D1EE8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt16&, ::System::UInt16, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_FINDENDOFCOMPONENT_OFFSET))(this, ED98CF975E7FF3B0, B3851F917B499A71, E45CE7A56D9DD493, F90D769235D1EE8E);
		}

		static ::System::Boolean IsHexDigit(::System::Char E145F5940744E463)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISHEXDIGIT_OFFSET))(E145F5940744E463);
		}

		static ::System::Boolean IsWellFormedUriString(::System::String* FC9AA522F1BF6F27, ::System::UriKind BC136AAF6FF03F80)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UriKind))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISWELLFORMEDURISTRING_OFFSET))(FC9AA522F1BF6F27, BC136AAF6FF03F80);
		}

		static ::System::String* HexEscape(::System::Char E145F5940744E463)
		{
			return ((::System::String*(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_HEXESCAPE_OFFSET))(E145F5940744E463);
		}

		static ::System::Boolean IriParsingStatic(::System::UriParser* B1EE023E1CDB69F6)
		{
			return ((::System::Boolean(*)(::System::UriParser*))((::PBYTE)hIl2Cpp + SYSTEM_URI_IRIPARSINGSTATIC_OFFSET))(B1EE023E1CDB69F6);
		}

		::System::String* get_AbsolutePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ABSOLUTEPATH_OFFSET))(this);
		}

		static ::System::String* InternalEscapeString(::System::String* ADF1D4DB9A228BD8)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_INTERNALESCAPESTRING_OFFSET))(ADF1D4DB9A228BD8);
		}

		::System::UriParser* get_Syntax()
		{
			return ((::System::UriParser*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_SYNTAX_OFFSET))(this);
		}

		static ::System::Int32 CalculateCaseInsensitiveHashCode(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CALCULATECASEINSENSITIVEHASHCODE_OFFSET))(A2844BA7B3ADC246);
		}

		::System::Boolean get_IsImplicitFile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISIMPLICITFILE_OFFSET))(this);
		}

		::System::Boolean get_IsLoopback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISLOOPBACK_OFFSET))(this);
		}

		::System::Void GetHostViaCustomSyntax()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETHOSTVIACUSTOMSYNTAX_OFFSET))(this);
		}

		::System::String* get_Fragment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_FRAGMENT_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::System::Uri* A512C37EF5ADF9AA, ::System::Uri* B27EFD22E0C14F53)
		{
			return ((::System::Boolean(*)(::System::Uri*, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI_OP_EQUALITY_OFFSET))(A512C37EF5ADF9AA, B27EFD22E0C14F53);
		}

		static ::System::String* UnescapeDataString(::System::String* B4C6FD774BD29594)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_UNESCAPEDATASTRING_OFFSET))(B4C6FD774BD29594);
		}

		static ::Il2CppArray<::System::Char>* Compress(::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::UInt16 BE821AEA28752116, ::System::Int32& BC9BDE0F748C17CA, ::System::UriParser* B1EE023E1CDB69F6)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::Il2CppArray<::System::Char>*, ::System::UInt16, ::System::Int32&, ::System::UriParser*))((::PBYTE)hIl2Cpp + SYSTEM_URI_COMPRESS_OFFSET))(BBF0633549F8E249, BE821AEA28752116, BC9BDE0F748C17CA, B1EE023E1CDB69F6);
		}

		static ::System::Uri* ResolveHelper(::System::Uri* BFCF64BF53B12744, ::System::Uri* F211374765C9BAD6, ::System::String*& B127EDF156FD2F81, ::System::Boolean& F4F3172553FF1D7D, ::System::UriFormatException*& E0AE31CDB5AC59D6)
		{
			return ((::System::Uri*(*)(::System::Uri*, ::System::Uri*, ::System::String*&, ::System::Boolean&, ::System::UriFormatException*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_RESOLVEHELPER_OFFSET))(BFCF64BF53B12744, F211374765C9BAD6, B127EDF156FD2F81, F4F3172553FF1D7D, E0AE31CDB5AC59D6);
		}

		::System::Void PrivateParseMinimalIri(::System::String* B2632C0623DAF03B, ::System::UInt16 B3851F917B499A71)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_URI_PRIVATEPARSEMINIMALIRI_OFFSET))(this, B2632C0623DAF03B, B3851F917B499A71);
		}

		static ::System::Boolean StaticNotAny(::System::Uri_Flags E1EBA8B2B4DD543A, ::System::Uri_Flags BB33414A516F2A46)
		{
			return ((::System::Boolean(*)(::System::Uri_Flags, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_STATICNOTANY_OFFSET))(E1EBA8B2B4DD543A, BB33414A516F2A46);
		}

		static ::System::Boolean StaticInFact(::System::Uri_Flags E1EBA8B2B4DD543A, ::System::Uri_Flags BB33414A516F2A46)
		{
			return ((::System::Boolean(*)(::System::Uri_Flags, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_STATICINFACT_OFFSET))(E1EBA8B2B4DD543A, BB33414A516F2A46);
		}

		::System::Boolean get_AllowIdn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ALLOWIDN_OFFSET))(this);
		}

		::System::UInt16 get_SecuredPathIndex()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_SECUREDPATHINDEX_OFFSET))(this);
		}

		::System::Boolean get_UserDrivenParsing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_USERDRIVENPARSING_OFFSET))(this);
		}

		::System::Int32 get_Port()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_PORT_OFFSET))(this);
		}

		::Il2CppArray<::System::Char>* GetCanonicalPath(::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32& AF78CCBDE604A425, ::System::UriFormat EC73271C054BD1A9)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETCANONICALPATH_OFFSET))(this, BBF0633549F8E249, AF78CCBDE604A425, EC73271C054BD1A9);
		}

		static ::System::Void UnescapeOnly(::PVOID FF43B07AC9F0CF73, ::System::Int32 BE821AEA28752116, ::System::Int32& E45CE7A56D9DD493, ::System::Char F16D679773BB39BA, ::System::Char FFFD19DAD544372D, ::System::Char F20022C217308B91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_UNESCAPEONLY_OFFSET))(FF43B07AC9F0CF73, BE821AEA28752116, E45CE7A56D9DD493, F16D679773BB39BA, FFFD19DAD544372D, F20022C217308B91);
		}

		::System::Boolean get_UserEscaped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_USERESCAPED_OFFSET))(this);
		}

		::System::Boolean get_OriginalStringSwitched()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ORIGINALSTRINGSWITCHED_OFFSET))(this);
		}

		::System::Boolean IsBaseOf(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISBASEOF_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Void EnsureParseRemaining()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_ENSUREPARSEREMAINING_OFFSET))(this);
		}

		::System::UriHostNameType get_HostNameType()
		{
			return ((::System::UriHostNameType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_HOSTNAMETYPE_OFFSET))(this);
		}

		static ::System::Boolean TryCreate(::System::Uri* BFCF64BF53B12744, ::System::String* F211374765C9BAD6, ::System::Uri*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Uri*, ::System::String*, ::System::Uri*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_TRYCREATE_OFFSET))(BFCF64BF53B12744, F211374765C9BAD6, EA4F97DD668BF1E6);
		}

		::System::Void CreateThis(::System::String* A5C4E8F89092F484, ::System::Boolean A8A81E1701C71A77, ::System::UriKind BC136AAF6FF03F80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::UriKind))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATETHIS_OFFSET))(this, A5C4E8F89092F484, A8A81E1701C71A77, BC136AAF6FF03F80);
		}

		::System::UriFormatException* ParseMinimal()
		{
			return ((::System::UriFormatException*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_PARSEMINIMAL_OFFSET))(this);
		}

		::System::Void SetUserDrivenParsing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_SETUSERDRIVENPARSING_OFFSET))(this);
		}

		::System::String* get_DnsSafeHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_DNSSAFEHOST_OFFSET))(this);
		}

		::System::String* get_LocalPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_LOCALPATH_OFFSET))(this);
		}

		::System::Void EnsureHostString(::System::Boolean FE3CEA092A6B4E97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URI_ENSUREHOSTSTRING_OFFSET))(this, FE3CEA092A6B4E97);
		}

		::System::String* GetComponentsHelper(::System::UriComponents E10ADD1A2D9DF445, ::System::UriFormat F47191BD6EE188DF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETCOMPONENTSHELPER_OFFSET))(this, E10ADD1A2D9DF445, F47191BD6EE188DF);
		}

		::System::ParsingError PrivateParseMinimal()
		{
			return ((::System::ParsingError(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_PRIVATEPARSEMINIMAL_OFFSET))(this);
		}

		::System::String* GetUnescapedParts(::System::UriComponents E5B53C928F39517C, ::System::UriFormat EC73271C054BD1A9)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETUNESCAPEDPARTS_OFFSET))(this, E5B53C928F39517C, EC73271C054BD1A9);
		}

		static ::System::UriHostNameType CheckHostName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::UriHostNameType(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKHOSTNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean IsLWS(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISLWS_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::Boolean CheckSchemeName(::System::String* AC0FD826AF7AB67B)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKSCHEMENAME_OFFSET))(AC0FD826AF7AB67B);
		}

		::System::Boolean InFact(::System::Uri_Flags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_INFACT_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Boolean CheckForConfigLoad(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKFORCONFIGLOAD_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Void CheckAuthorityHelperHandleAnyHostIri(::PVOID F39E898536C543E1, ::System::Int32 A0BBC1CE8ACD83D3, ::System::Int32 E45CE7A56D9DD493, ::System::Boolean B4A743D78A1D06B8, ::System::Boolean FB25668C19F771F5, ::System::UriParser* B1EE023E1CDB69F6, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::String*& B2632C0623DAF03B, ::System::ParsingError& F20105994D4920BB)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::UriParser*, ::System::Uri_Flags&, ::System::String*&, ::System::ParsingError&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKAUTHORITYHELPERHANDLEANYHOSTIRI_OFFSET))(this, F39E898536C543E1, A0BBC1CE8ACD83D3, E45CE7A56D9DD493, B4A743D78A1D06B8, FB25668C19F771F5, B1EE023E1CDB69F6, A7D557BFE69CBB13, B2632C0623DAF03B, F20105994D4920BB);
		}

		static ::System::Boolean CheckForColonInFirstPathSegment(::System::String* FC9AA522F1BF6F27)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKFORCOLONINFIRSTPATHSEGMENT_OFFSET))(FC9AA522F1BF6F27);
		}

		static ::System::ParsingError GetCombinedString(::System::Uri* BFCF64BF53B12744, ::System::String* AC6A7EF406B57145, ::System::Boolean A8A81E1701C71A77, ::System::String*& EA4F97DD668BF1E6)
		{
			return ((::System::ParsingError(*)(::System::Uri*, ::System::String*, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETCOMBINEDSTRING_OFFSET))(BFCF64BF53B12744, AC6A7EF406B57145, A8A81E1701C71A77, EA4F97DD668BF1E6);
		}

		static ::System::String* EscapeDataString(::System::String* E69A9344B36C790F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_ESCAPEDATASTRING_OFFSET))(E69A9344B36C790F);
		}

		static ::System::String* CombineUri(::System::Uri* E336A4C548BEA95C, ::System::String* E2988FF6FD0980FC, ::System::UriFormat F47191BD6EE188DF)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_COMBINEURI_OFFSET))(E336A4C548BEA95C, E2988FF6FD0980FC, F47191BD6EE188DF);
		}

		::System::String* get_AbsoluteUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ABSOLUTEURI_OFFSET))(this);
		}

		::System::Void ParseRemaining()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_PARSEREMAINING_OFFSET))(this);
		}

		::System::String* get_PrivateAbsolutePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_PRIVATEABSOLUTEPATH_OFFSET))(this);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_URI_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::String* get_UserInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_USERINFO_OFFSET))(this);
		}

		::System::Boolean NotAny(::System::Uri_Flags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_NOTANY_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Boolean get_IsDefaultPort()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISDEFAULTPORT_OFFSET))(this);
		}

		::System::String* get_IdnHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_IDNHOST_OFFSET))(this);
		}

		::System::Boolean IsWellFormedOriginalString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISWELLFORMEDORIGINALSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsUncPath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISUNCPATH_OFFSET))(this);
		}

		static ::System::Boolean IsGenDelim(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISGENDELIM_OFFSET))(FB8C9B6D1B255601);
		}

		::System::Uri_UriInfo* EnsureUriInfo()
		{
			return ((::System::Uri_UriInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_ENSUREURIINFO_OFFSET))(this);
		}

		static ::System::Boolean TryCreate_1(::System::Uri* BFCF64BF53B12744, ::System::Uri* F211374765C9BAD6, ::System::Uri*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Uri*, ::System::Uri*, ::System::Uri*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_TRYCREATE_1_OFFSET))(BFCF64BF53B12744, F211374765C9BAD6, EA4F97DD668BF1E6);
		}

		static ::System::String* EscapeUriString(::System::String* E69A9344B36C790F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_ESCAPEURISTRING_OFFSET))(E69A9344B36C790F);
		}

		::System::Boolean get_IsUnc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISUNC_OFFSET))(this);
		}

		static ::System::Object* get_InitializeLock()
		{
			return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_INITIALIZELOCK_OFFSET))();
		}

		static ::System::String* CreateHostStringHelper(::System::String* B672955B96487E21, ::System::UInt16 B3851F917B499A71, ::System::UInt16 E45CE7A56D9DD493, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::String*& B135B9FEB9B96992)
		{
			return ((::System::String*(*)(::System::String*, ::System::UInt16, ::System::UInt16, ::System::Uri_Flags&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATEHOSTSTRINGHELPER_OFFSET))(B672955B96487E21, B3851F917B499A71, E45CE7A56D9DD493, A7D557BFE69CBB13, B135B9FEB9B96992);
		}

		::System::Uri_Check CheckCanonical(::PVOID B672955B96487E21, ::System::UInt16& B3851F917B499A71, ::System::UInt16 E45CE7A56D9DD493, ::System::Char F90D769235D1EE8E)
		{
			return ((::System::Uri_Check(*)(::PVOID, ::PVOID, ::System::UInt16&, ::System::UInt16, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKCANONICAL_OFFSET))(this, B672955B96487E21, B3851F917B499A71, E45CE7A56D9DD493, F90D769235D1EE8E);
		}

		::System::String* GetComponents(::System::UriComponents F1E6B81FCABF775F, ::System::UriFormat FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETCOMPONENTS_OFFSET))(this, F1E6B81FCABF775F, FE25F91B8C8E97FF);
		}

		static ::System::Boolean op_Inequality(::System::Uri* A512C37EF5ADF9AA, ::System::Uri* B27EFD22E0C14F53)
		{
			return ((::System::Boolean(*)(::System::Uri*, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI_OP_INEQUALITY_OFFSET))(A512C37EF5ADF9AA, B27EFD22E0C14F53);
		}

		::System::Boolean get_IsUncOrDosPath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISUNCORDOSPATH_OFFSET))(this);
		}

		static ::System::Boolean IsAsciiLetter(::System::Char E145F5940744E463)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISASCIILETTER_OFFSET))(E145F5940744E463);
		}

		::System::Boolean get_HasAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_HASAUTHORITY_OFFSET))(this);
		}

		static ::System::Boolean IsAsciiLetterOrDigit(::System::Char E145F5940744E463)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISASCIILETTERORDIGIT_OFFSET))(E145F5940744E463);
		}

		::System::UInt16 CheckAuthorityHelper(::PVOID F39E898536C543E1, ::System::UInt16 B3851F917B499A71, ::System::UInt16 A766843D968F3F74, ::System::ParsingError& F20105994D4920BB, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::UriParser* B1EE023E1CDB69F6, ::System::String*& B2632C0623DAF03B)
		{
			return ((::System::UInt16(*)(::PVOID, ::PVOID, ::System::UInt16, ::System::UInt16, ::System::ParsingError&, ::System::Uri_Flags&, ::System::UriParser*, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKAUTHORITYHELPER_OFFSET))(this, F39E898536C543E1, B3851F917B499A71, A766843D968F3F74, F20105994D4920BB, A7D557BFE69CBB13, B1EE023E1CDB69F6, B2632C0623DAF03B);
		}

		static ::System::Void InitializeUriConfig()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_URI_INITIALIZEURICONFIG_OFFSET))();
		}

		::System::Void CreateUri(::System::Uri* BFCF64BF53B12744, ::System::String* F211374765C9BAD6, ::System::Boolean A8A81E1701C71A77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATEURI_OFFSET))(this, BFCF64BF53B12744, F211374765C9BAD6, A8A81E1701C71A77);
		}

		::System::String* GetParts(::System::UriComponents E5B53C928F39517C, ::System::UriFormat EC73271C054BD1A9)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETPARTS_OFFSET))(this, E5B53C928F39517C, EC73271C054BD1A9);
		}

		::System::String* EscapeUnescapeIri(::System::String* ED98CF975E7FF3B0, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::UriComponents E840D415314A6831)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::UriComponents))((::PBYTE)hIl2Cpp + SYSTEM_URI_ESCAPEUNESCAPEIRI_OFFSET))(this, ED98CF975E7FF3B0, BE821AEA28752116, E45CE7A56D9DD493, E840D415314A6831);
		}

		::System::String* get_Authority()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_AUTHORITY_OFFSET))(this);
		}

		static ::System::ParsingError ParseScheme(::System::String* FC9AA522F1BF6F27, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::UriParser*& B1EE023E1CDB69F6)
		{
			return ((::System::ParsingError(*)(::System::String*, ::System::Uri_Flags&, ::System::UriParser*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_PARSESCHEME_OFFSET))(FC9AA522F1BF6F27, A7D557BFE69CBB13, B1EE023E1CDB69F6);
		}

		::System::Void CreateThisFromUri(::System::Uri* AF24B39B84DCAC6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATETHISFROMURI_OFFSET))(this, AF24B39B84DCAC6C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_TOSTRING_OFFSET))(this);
		}

		::System::Void FindEndOfComponent_1(::PVOID B672955B96487E21, ::System::UInt16& B3851F917B499A71, ::System::UInt16 E45CE7A56D9DD493, ::System::Char F90D769235D1EE8E)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::UInt16&, ::System::UInt16, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_FINDENDOFCOMPONENT_1_OFFSET))(this, B672955B96487E21, B3851F917B499A71, E45CE7A56D9DD493, F90D769235D1EE8E);
		}

		::System::String* GetUriPartsFromUserString(::System::UriComponents E5B53C928F39517C)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETURIPARTSFROMUSERSTRING_OFFSET))(this, E5B53C928F39517C);
		}

		::Il2CppArray<::System::String*>* get_Segments()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_SEGMENTS_OFFSET))(this);
		}

		::System::Boolean get_IsFile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISFILE_OFFSET))(this);
		}

		::System::String* get_PathAndQuery()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_PATHANDQUERY_OFFSET))(this);
		}

		::System::Boolean CheckForUnicode(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKFORUNICODE_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* get_Query()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_QUERY_OFFSET))(this);
		}

		static ::System::Boolean CheckKnownSchemes(::PVOID A37BDF9CCD561DB6, ::System::UInt16 E336835D6647E830, ::System::UriParser*& B1EE023E1CDB69F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::System::UriParser*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKKNOWNSCHEMES_OFFSET))(A37BDF9CCD561DB6, E336835D6647E830, B1EE023E1CDB69F6);
		}

		::System::Boolean get_IsDosPath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISDOSPATH_OFFSET))(this);
		}

		static ::System::Int32 FromHex(::System::Char E49DAE4177E7AD59)
		{
			return ((::System::Int32(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URI_FROMHEX_OFFSET))(E49DAE4177E7AD59);
		}

		::System::String* ReCreateParts(::System::UriComponents EDFAC0C051F1EA74, ::System::UInt16 AFAFACBCD435FFA6, ::System::UriFormat EC73271C054BD1A9)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriComponents, ::System::UInt16, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_RECREATEPARTS_OFFSET))(this, EDFAC0C051F1EA74, AFAFACBCD435FFA6, EC73271C054BD1A9);
		}

		static ::System::Boolean TryCreate_2(::System::String* FC9AA522F1BF6F27, ::System::UriKind BC136AAF6FF03F80, ::System::Uri*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UriKind, ::System::Uri*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_TRYCREATE_2_OFFSET))(FC9AA522F1BF6F27, BC136AAF6FF03F80, EA4F97DD668BF1E6);
		}

		static ::System::String* StripBidiControlCharacter(::PVOID F23E772606FCC0B3, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_URI_STRIPBIDICONTROLCHARACTER_OFFSET))(F23E772606FCC0B3, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Void CreateUriInfo(::System::Uri_Flags B7DB6F1D5D224638)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri_Flags))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATEURIINFO_OFFSET))(this, B7DB6F1D5D224638);
		}

		::System::Boolean CheckForEscapedUnreserved(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKFORESCAPEDUNRESERVED_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::UInt16 ParseSchemeCheckImplicitFile(::PVOID FC9AA522F1BF6F27, ::System::UInt16 A766843D968F3F74, ::System::ParsingError& F20105994D4920BB, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::UriParser*& B1EE023E1CDB69F6)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::UInt16, ::System::ParsingError&, ::System::Uri_Flags&, ::System::UriParser*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_PARSESCHEMECHECKIMPLICITFILE_OFFSET))(FC9AA522F1BF6F27, A766843D968F3F74, F20105994D4920BB, A7D557BFE69CBB13, B1EE023E1CDB69F6);
		}

		::System::Boolean get_IsAbsoluteUri()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISABSOLUTEURI_OFFSET))(this);
		}

		::System::Void CheckAuthorityHelperHandleDnsIri(::PVOID F39E898536C543E1, ::System::UInt16 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::Int32 A0BBC1CE8ACD83D3, ::System::Boolean B4A743D78A1D06B8, ::System::Boolean FB25668C19F771F5, ::System::UriParser* B1EE023E1CDB69F6, ::System::String* A4A63D4D9AE06A8E, ::System::Uri_Flags& A7D557BFE69CBB13, ::System::Boolean& AF32AD642B06234B, ::System::String*& B2632C0623DAF03B, ::System::ParsingError& F20105994D4920BB)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::UInt16, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::UriParser*, ::System::String*, ::System::Uri_Flags&, ::System::Boolean&, ::System::String*&, ::System::ParsingError&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKAUTHORITYHELPERHANDLEDNSIRI_OFFSET))(this, F39E898536C543E1, BE821AEA28752116, E45CE7A56D9DD493, A0BBC1CE8ACD83D3, B4A743D78A1D06B8, FB25668C19F771F5, B1EE023E1CDB69F6, A4A63D4D9AE06A8E, A7D557BFE69CBB13, AF32AD642B06234B, B2632C0623DAF03B, F20105994D4920BB);
		}

		::System::String* get_Scheme()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_SCHEME_OFFSET))(this);
		}

		::System::String* get_OriginalString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ORIGINALSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETHASHCODE_OFFSET))(this);
		}

		::System::String* GetRelativeSerializationString(::System::UriFormat FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UriFormat))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETRELATIVESERIALIZATIONSTRING_OFFSET))(this, FE25F91B8C8E97FF);
		}

		static ::System::Boolean StaticIsFile(::System::UriParser* B1EE023E1CDB69F6)
		{
			return ((::System::Boolean(*)(::System::UriParser*))((::PBYTE)hIl2Cpp + SYSTEM_URI_STATICISFILE_OFFSET))(B1EE023E1CDB69F6);
		}

		::System::Boolean get_IsNotAbsoluteUri()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_ISNOTABSOLUTEURI_OFFSET))(this);
		}

		static ::System::ParsingError CheckSchemeSyntax(::PVOID B1A3E144B1059284, ::System::UInt16 A766843D968F3F74, ::System::UriParser*& B1EE023E1CDB69F6)
		{
			return ((::System::ParsingError(*)(::PVOID, ::System::UInt16, ::System::UriParser*&))((::PBYTE)hIl2Cpp + SYSTEM_URI_CHECKSCHEMESYNTAX_OFFSET))(B1A3E144B1059284, A766843D968F3F74, B1EE023E1CDB69F6);
		}

		::System::Boolean IsBaseOfHelper(::System::Uri* E5032C812BD6A698)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_URI_ISBASEOFHELPER_OFFSET))(this, E5032C812BD6A698);
		}

		::System::Boolean InternalIsWellFormedOriginalString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_INTERNALISWELLFORMEDORIGINALSTRING_OFFSET))(this);
		}

		::System::String* GetLocalPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GETLOCALPATH_OFFSET))(this);
		}

		::System::String* get_Host()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_GET_HOST_OFFSET))(this);
		}

		::System::Void CreateHostString()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URI_CREATEHOSTSTRING_OFFSET))(this);
		}
	};
}
