#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Protobuf { class ByteString; }
namespace MiHoYo::SDK::Protobuf::Reflection { class DescriptorPool; }
namespace MiHoYo::SDK::Protobuf::Reflection { class EnumDescriptor; }
namespace MiHoYo::SDK::Protobuf::Reflection { class FileDescriptorProto; }
namespace MiHoYo::SDK::Protobuf::Reflection { class GeneratedClrTypeInfo; }
namespace MiHoYo::SDK::Protobuf::Reflection { class MessageDescriptor; }
namespace MiHoYo::SDK::Protobuf::Reflection { class ServiceDescriptor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET UNITYSDK_OFFSET(0x13D51B60)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET UNITYSDK_OFFSET(0x13D2ED00)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x13D51E50)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x13D514F0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET UNITYSDK_OFFSET(0x13D32150)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET UNITYSDK_OFFSET(0x13D52370)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET UNITYSDK_OFFSET(0x13D52E20)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13D4EBA0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET UNITYSDK_OFFSET(0x13D4E790)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x13D52E10)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x13D52EB0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x13D52380)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET UNITYSDK_OFFSET(0x13D52390)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x13D518F0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13D52EC0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D51910)

namespace MiHoYo::SDK::Protobuf::Reflection
{
	inline static constexpr unsigned int FileDescriptor_TypeDefinitionIndex = 58280;

	class FileDescriptor : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Protobuf::ByteString* _SerializedData_k__BackingField; // 0x10
		::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* _Proto_k__BackingField; // 0x18
		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor*>* _EnumTypes_k__BackingField; // 0x20
		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* _PublicDependencies_k__BackingField; // 0x28
		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* _Dependencies_k__BackingField; // 0x30
		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>* _MessageTypes_k__BackingField; // 0x38
		::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* _DescriptorPool_k__BackingField; // 0x40
		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor*>* _Services_k__BackingField; // 0x48

		::System::Void _ctor(::MiHoYo::SDK::Protobuf::ByteString* B32D24A958E2EEEA, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* FBD4C448C2649CAE, ::System::Boolean E04CF0E14D1B45C7, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR__CTOR_OFFSET))(this, B32D24A958E2EEEA, F69AD40DF815A7BB, F89C844DF4CF5371, FBD4C448C2649CAE, E04CF0E14D1B45C7, A3D50D8BAF632CD9);
		}

		static ::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* DeterminePublicDependencies(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* F22670B3559BDFB6, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::System::Boolean E04CF0E14D1B45C7)
		{
			return ((::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*(*)(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET))(F22670B3559BDFB6, F69AD40DF815A7BB, F89C844DF4CF5371, E04CF0E14D1B45C7);
		}

		::System::String* MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET))(this);
		}

		static ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* BuildFrom(::MiHoYo::SDK::Protobuf::ByteString* B32D24A958E2EEEA, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* F69AD40DF815A7BB, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::System::Boolean E04CF0E14D1B45C7, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*(*)(::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET))(B32D24A958E2EEEA, F69AD40DF815A7BB, F89C844DF4CF5371, E04CF0E14D1B45C7, A3D50D8BAF632CD9);
		}

		::System::String* get_Package()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET))(this);
		}

		::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* get_DescriptorPool()
		{
			return ((::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor*>* get_Services()
		{
			return ((::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET))(this);
		}

		::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File()
		{
			return ((::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET))(this);
		}

		::System::Void CrossLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET))(this);
		}

		::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* get_Proto()
		{
			return ((::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>* get_MessageTypes()
		{
			return ((::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET))(this);
		}

		static ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* FromGeneratedCode(::Il2CppArray<::System::Byte>* B32D24A958E2EEEA, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* F89C844DF4CF5371, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* A3D50D8BAF632CD9)
		{
			return ((::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET))(B32D24A958E2EEEA, F89C844DF4CF5371, A3D50D8BAF632CD9);
		}

		::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* get_PublicDependencies()
		{
			return ((::System::Collections::Generic::IList_1<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET))(this);
		}

		::System::String* ComputeFullName(::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET))(this, EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET))(this);
		}
	};
}
