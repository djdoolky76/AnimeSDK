#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/Syntax.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class Extension; }
namespace Google::Protobuf::Reflection { class DescriptorBase; }
namespace Google::Protobuf::Reflection { class DescriptorDeclaration; }
namespace Google::Protobuf::Reflection { class DescriptorPool; }
namespace Google::Protobuf::Reflection { class EnumDescriptor; }
namespace Google::Protobuf::Reflection { class ExtensionCollection; }
namespace Google::Protobuf::Reflection { class FileDescriptorProto; }
namespace Google::Protobuf::Reflection { class GeneratedClrTypeInfo; }
namespace Google::Protobuf::Reflection { class IDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::Reflection { class ServiceDescriptor; }
namespace System { class String; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET UNITYSDK_OFFSET(0x13C6BE70)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET UNITYSDK_OFFSET(0x13C6A0C0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CREATEDECLARATIONMAP_OFFSET UNITYSDK_OFFSET(0x13C6B920)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x13C6A3D0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x13C6CAD0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FINDDESCRIPTORFORPATH_OFFSET UNITYSDK_OFFSET(0x13C6B410)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET UNITYSDK_OFFSET(0x13C434F0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C6A1C0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x13C69E40)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x13C6CE50)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLGENERATEDEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x13C6BD30)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETDESCRIPTORFROMLIST_OFFSET UNITYSDK_OFFSET(0x13C6B7C0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x13C6B740)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x13C6B910)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET UNITYSDK_OFFSET(0x13C6B900)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_ENUMTYPES_OFFSET UNITYSDK_OFFSET(0x13C6B3E0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x13C6CAB0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET UNITYSDK_OFFSET(0x13C6B3F0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13C6B3A0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET UNITYSDK_OFFSET(0x13C6A180)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x13C6B400)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x13C6CF80)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x13C6D030)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SYNTAX_OFFSET UNITYSDK_OFFSET(0x13C6CAC0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET UNITYSDK_OFFSET(0x13C6D040)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x13C6B360)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C6D570)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C6D050)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6C5F0)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int FileDescriptor_TypeDefinitionIndex = 56107;

	class FileDescriptor : public ::System::Object
	{
	public:
		::Google::Protobuf::Reflection::FileDescriptorProto* _Proto_k__BackingField; // 0x10
		::Google::Protobuf::Reflection::ExtensionCollection* _Extensions_k__BackingField; // 0x18
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::ServiceDescriptor*>* _Services_k__BackingField; // 0x20
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumDescriptor*>* _EnumTypes_k__BackingField; // 0x28
		::Google::Protobuf::ByteString* _SerializedData_k__BackingField; // 0x30
		::System::Lazy_1<::System::Collections::Generic::Dictionary_2<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>*>* declarations; // 0x38
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>* _Dependencies_k__BackingField; // 0x40
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::MessageDescriptor*>* _MessageTypes_k__BackingField; // 0x48
		::Google::Protobuf::Reflection::DescriptorPool* _DescriptorPool_k__BackingField; // 0x50
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>* _PublicDependencies_k__BackingField; // 0x58
		::Google::Protobuf::Reflection::Syntax _Syntax_k__BackingField; // 0x60

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Google::Protobuf::ByteString* B32D24A958E2EEEA, ::Google::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::Google::Protobuf::Reflection::DescriptorPool* FBD4C448C2649CAE, ::System::Boolean E04CF0E14D1B45C7, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CTOR_OFFSET))(this, B32D24A958E2EEEA, F69AD40DF815A7BB, F89C844DF4CF5371, FBD4C448C2649CAE, E04CF0E14D1B45C7, A3D50D8BAF632CD9);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>* GetAllDependedExtensions(::Google::Protobuf::Reflection::FileDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>*(*)(::Google::Protobuf::Reflection::FileDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONS_OFFSET))(A92A0A9E01FA6BEC);
		}

		::System::String* ComputeFullName(::Google::Protobuf::Reflection::MessageDescriptor* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET))(this, EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>* GetAllDependedExtensionsFromMessage(::Google::Protobuf::Reflection::MessageDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>*(*)(::Google::Protobuf::Reflection::MessageDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_OFFSET))(A92A0A9E01FA6BEC);
		}

		::System::Void CrossLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET))(this);
		}

		::System::String* Google_Protobuf_Reflection_IDescriptor_get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumDescriptor*>* get_EnumTypes()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_ENUMTYPES_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::MessageDescriptor*>* get_MessageTypes()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::MessageDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::FileDescriptorProto* get_Proto()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptorProto*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::IDescriptor* FindDescriptorForPath(::System::Collections::Generic::IList_1<::System::Int32>* F3750C4E81B54C2E)
		{
			return ((::Google::Protobuf::Reflection::IDescriptor*(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FINDDESCRIPTORFORPATH_OFFSET))(this, F3750C4E81B54C2E);
		}

		::Google::Protobuf::Reflection::DescriptorPool* get_DescriptorPool()
		{
			return ((::Google::Protobuf::Reflection::DescriptorPool*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>* get_Dependencies()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DEPENDENCIES_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>* CreateDeclarationMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CREATEDECLARATIONMAP_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>* GetAllGeneratedExtensions(::Google::Protobuf::Reflection::GeneratedClrTypeInfo* BC913F6E0BE4BF37)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>*(*)(::Google::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLGENERATEDEXTENSIONS_OFFSET))(BC913F6E0BE4BF37);
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* BuildFrom(::Google::Protobuf::ByteString* B32D24A958E2EEEA, ::Google::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::System::Boolean E04CF0E14D1B45C7, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET))(B32D24A958E2EEEA, F69AD40DF815A7BB, F89C844DF4CF5371, E04CF0E14D1B45C7, A3D50D8BAF632CD9);
		}

		::Google::Protobuf::Reflection::ExtensionCollection* get_Extensions()
		{
			return ((::Google::Protobuf::Reflection::ExtensionCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_EXTENSIONS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>* GetNestedDescriptorListForField(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET))(this, F60D58D966CF3DC5);
		}

		::Google::Protobuf::Reflection::Syntax get_Syntax()
		{
			return ((::Google::Protobuf::Reflection::Syntax(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SYNTAX_OFFSET))(this);
		}

		static ::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>* DeterminePublicDependencies(::Google::Protobuf::Reflection::FileDescriptor* F22670B3559BDFB6, ::Google::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::System::Boolean E04CF0E14D1B45C7)
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>*(*)(::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET))(F22670B3559BDFB6, F69AD40DF815A7BB, F89C844DF4CF5371, E04CF0E14D1B45C7);
		}

		::Google::Protobuf::Reflection::DescriptorBase* GetDescriptorFromList(::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>* E35136D3F9C59332, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Google::Protobuf::Reflection::DescriptorBase*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETDESCRIPTORFROMLIST_OFFSET))(this, E35136D3F9C59332, A49D34EC4D431153);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>* GetAllExtensions(::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* E5DB11169D0FA068)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Google::Protobuf::Extension*>*(*)(::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLEXTENSIONS_OFFSET))(F89C844DF4CF5371, E5DB11169D0FA068);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>* get_PublicDependencies()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FileDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* FromGeneratedCode(::Il2CppArray<::System::Byte>* B32D24A958E2EEEA, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET))(B32D24A958E2EEEA, F89C844DF4CF5371, A3D50D8BAF632CD9);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::ServiceDescriptor*>* get_Services()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::ServiceDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::FileDescriptor* Google_Protobuf_Reflection_IDescriptor_get_File()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET))(this);
		}

		::System::String* get_Package()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET))(this);
		}
	};
}
