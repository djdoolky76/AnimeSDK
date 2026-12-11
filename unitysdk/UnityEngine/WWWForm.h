#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class Encoding; }

#define UNITYENGINE_WWWFORM_ADDFIELD_1_OFFSET UNITYSDK_OFFSET(0x15344530)
#define UNITYENGINE_WWWFORM_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x15343720)
#define UNITYENGINE_WWWFORM_GET_DATA_OFFSET UNITYSDK_OFFSET(0x15340B70)
#define UNITYENGINE_WWWFORM_GET_DEFAULTENCODING_OFFSET UNITYSDK_OFFSET(0x15343ED0)
#define UNITYENGINE_WWWFORM_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x153420A0)
#define UNITYENGINE_WWWFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x153439A0)
#define UNITYENGINE_WWWFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x15344270)

namespace UnityEngine
{
	inline static constexpr unsigned int WWWForm_TypeDefinitionIndex = 61025;

	class WWWForm : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_crlf()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BC90, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_endQuote()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BC98, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_dispositionHeader()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCA0, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_ampersand()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCA8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_dDash()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCB0, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_contentTypeHeader()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCB8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_equal()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCC0, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_fileNameField()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WWWForm_TypeDefinitionIndex)->GetStaticField(0x2BCC8, 2);
		}
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Byte>*>* formData; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* fieldNames; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* fileNames; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* types; // 0x28
		::Il2CppArray<::System::Byte>* boundary; // 0x30
		::System::Boolean containsFiles; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM__CTOR_OFFSET))(this);
		}

		::System::Void AddField(::System::String* BB816F0D484744A9, ::System::String* E195662459BB85EA, ::System::Text::Encoding* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM_ADDFIELD_OFFSET))(this, BB816F0D484744A9, E195662459BB85EA, E0AE31CDB5AC59D6);
		}

		::Il2CppArray<::System::Byte>* get_data()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM_GET_DATA_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* get_headers()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM_GET_HEADERS_OFFSET))(this);
		}

		static ::System::Text::Encoding* get_DefaultEncoding()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM_GET_DEFAULTENCODING_OFFSET))();
		}

		::System::Void AddField_1(::System::String* BB816F0D484744A9, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_WWWFORM_ADDFIELD_1_OFFSET))(this, BB816F0D484744A9, E195662459BB85EA);
		}
	};
}
