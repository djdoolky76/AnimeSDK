#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Documents/DocumentType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace ThirdParty::Json::LitJson { class IJsonWrapper; }

#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ADD_1_OFFSET UNITYSDK_OFFSET(0xD653DF0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ADD_OFFSET UNITYSDK_OFFSET(0xD653B70)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASBOOL_OFFSET UNITYSDK_OFFSET(0xD652B30)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASDICTIONARY_OFFSET UNITYSDK_OFFSET(0xD653610)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0xD653790)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASINT_OFFSET UNITYSDK_OFFSET(0xD653800)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASLIST_OFFSET UNITYSDK_OFFSET(0xD653870)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASLONG_OFFSET UNITYSDK_OFFSET(0xD653710)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASSERTISTYPE_OFFSET UNITYSDK_OFFSET(0xD652BA0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASSTRING_OFFSET UNITYSDK_OFFSET(0xD653100)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_COPY_OFFSET UNITYSDK_OFFSET(0xD652610)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD653960)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_2_OFFSET UNITYSDK_OFFSET(0xD6539F0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0xD652C50)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_FROMOBJECT_1_OFFSET UNITYSDK_OFFSET(0xD6538F0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_FROMOBJECT_OFFSET UNITYSDK_OFFSET(0xD651F50)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD653420)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD651F20)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISBOOL_OFFSET UNITYSDK_OFFSET(0xD653FE0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISDICTIONARY_OFFSET UNITYSDK_OFFSET(0xD6539A0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISDOUBLE_OFFSET UNITYSDK_OFFSET(0xD6538E0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISINT_OFFSET UNITYSDK_OFFSET(0xD653500)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISLIST_OFFSET UNITYSDK_OFFSET(0xD653B60)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISLONG_OFFSET UNITYSDK_OFFSET(0xD653780)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISNULL_OFFSET UNITYSDK_OFFSET(0xD653B50)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISSTRING_OFFSET UNITYSDK_OFFSET(0xD6531F0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD6539B0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xD652B00)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0xD653170)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0xD6531A0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0xD6531C0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0xD653200)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0xD653680)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD652AE0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD652C10)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD653D00)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD653D10)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD653510)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD653FF0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD653230)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD652540)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD652AC0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD652520)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD652580)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD652560)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD653CE0)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_7_OFFSET UNITYSDK_OFFSET(0xD652500)
#define AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD651F30)

namespace Amazon::Runtime::Documents
{
	inline static constexpr unsigned int Document_TypeDefinitionIndex = 41564;

	struct alignas(8) Document
	{
		::System::Boolean _dataBool; // 0x10
		::System::Byte _padding0[0x7];
		::System::Double _dataDouble; // 0x18
		::System::Int32 _dataInt; // 0x20
		::System::Byte _padding1[0x4];
		::System::Int64 _dataLong; // 0x28
		::System::String* _dataString; // 0x30
		::System::Collections::Generic::List_1<::Amazon::Runtime::Documents::Document>* _dataList; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>* _dataDictionary; // 0x40
		::Amazon::Runtime::Documents::DocumentType _Type_k__BackingField; // 0x48

		::System::Void _ctor(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void _ctor_2(::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_2_OFFSET))(this, A9379432D16BBB8D);
		}
		*/

		::System::Void _ctor_3(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_3_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void _ctor_4(::Il2CppArray<::Amazon::Runtime::Documents::Document>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_4_OFFSET))(this, A9379432D16BBB8D);
		}
		*/

		::System::Void _ctor_5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_5_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void _ctor_6(::System::Collections::Generic::List_1<::Amazon::Runtime::Documents::Document>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_6_OFFSET))(this, A9379432D16BBB8D);
		}
		*/

		::System::Void _ctor_7(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__CTOR_7_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Documents::DocumentType get_Type()
		{
			return ((::Amazon::Runtime::Documents::DocumentType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_GET_TYPE_OFFSET))(this);
		}

		/*
		static ::Amazon::Runtime::Documents::Document FromObject(::ThirdParty::Json::LitJson::IJsonWrapper* A8408641E0145A12)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::ThirdParty::Json::LitJson::IJsonWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_FROMOBJECT_OFFSET))(A8408641E0145A12);
		}
		*/

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit(::System::Boolean E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_1(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_1_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Boolean AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASBOOL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::Amazon::Runtime::Documents::Document FCE701EDA934F910, ::Amazon::Runtime::Documents::Document EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Documents::Document, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* AsString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASSTRING_OFFSET))(this);
		}

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_2(::System::Int64 E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_2_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_3(::System::Int32 E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_3_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_4(::System::Double E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_4_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Boolean IsString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISSTRING_OFFSET))(this);
		}

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_5(::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>* A9379432D16BBB8D)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_5_OFFSET))(A9379432D16BBB8D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsInt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISINT_OFFSET))(this);
		}

		/*
		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::Amazon::Runtime::Documents::Document>>* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_Amazon_Runtime_Documents_Document___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::Amazon::Runtime::Documents::Document>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT___GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		static ::Amazon::Runtime::Documents::Document op_Implicit_6(::Il2CppArray<::Amazon::Runtime::Documents::Document>* A9379432D16BBB8D)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::Il2CppArray<::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_IMPLICIT_6_OFFSET))(A9379432D16BBB8D);
		}
		*/

		::System::Int64 AsLong()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASLONG_OFFSET))(this);
		}

		::System::Boolean IsLong()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISLONG_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Amazon::Runtime::Documents::Document EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean IsDouble()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISDOUBLE_OFFSET))(this);
		}

		/*
		static ::Amazon::Runtime::Documents::Document FromObject_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_FROMOBJECT_1_OFFSET))(F16C4ECA8B1113D9);
		}
		*/

		/*
		::System::Boolean Equals_1(::System::Nullable_1<::Amazon::Runtime::Documents::Document> EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::Documents::Document>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean IsDictionary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISDICTIONARY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::Amazon::Runtime::Documents::Document FCE701EDA934F910, ::Amazon::Runtime::Documents::Document EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Documents::Document, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>* AsDictionary()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASDICTIONARY_OFFSET))(this);
		}
		*/

		::System::Boolean Equals_2(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_EQUALS_2_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void AssertIsType(::Amazon::Runtime::Documents::DocumentType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Documents::DocumentType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASSERTISTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISNULL_OFFSET))(this);
		}

		::System::Boolean IsList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISLIST_OFFSET))(this);
		}

		/*
		::System::Void Add(::System::String* A4976DFCF4542F84, ::Amazon::Runtime::Documents::Document E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ADD_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}
		*/

		/*
		::System::Collections::Generic::List_1<::Amazon::Runtime::Documents::Document>* AsList()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::Documents::Document>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASLIST_OFFSET))(this);
		}
		*/

		::System::Int32 AsInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASINT_OFFSET))(this);
		}

		::System::Double AsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ASDOUBLE_OFFSET))(this);
		}

		::System::Void set_Type(::Amazon::Runtime::Documents::DocumentType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Documents::DocumentType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Collections::Generic::IEnumerator_1<::Amazon::Runtime::Documents::Document>* System_Collections_Generic_IEnumerable_Amazon_Runtime_Documents_Document__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Amazon::Runtime::Documents::Document>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT__GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		::System::Void Add_1(::Amazon::Runtime::Documents::Document A7405598ECE83F7D)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ADD_1_OFFSET))(this, A7405598ECE83F7D);
		}
		*/

		::System::Boolean IsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_ISBOOL_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		/*
		static ::System::Void Copy(::System::Collections::IDictionary* FF234AD3F764F6AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>* A729875DF9D84702)
		{
			return ((::System::Void(*)(::System::Collections::IDictionary*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Documents::Document>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_COPY_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}
		*/
	};
}
