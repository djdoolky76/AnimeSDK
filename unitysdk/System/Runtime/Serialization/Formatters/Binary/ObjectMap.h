#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/BinaryTypeEnum.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class BinaryAssemblyInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class ObjectReader; }
namespace System::Runtime::Serialization::Formatters::Binary { class ReadObjectInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class SizedArray; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATEOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1431CC90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_1_OFFSET UNITYSDK_OFFSET(0x1431CBE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET UNITYSDK_OFFSET(0x1431C970)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1431CA00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1431C4B0)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int ObjectMap_TypeDefinitionIndex = 42976;

	class ObjectMap : public ::System::Object
	{
	public:
		::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* objectInfo; // 0x10
		::System::String* objectName; // 0x18
		::System::Type* objectType; // 0x20
		::Il2CppArray<::System::Object*>* typeInformationA; // 0x28
		::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* binaryTypeEnumA; // 0x30
		::Il2CppArray<::System::String*>* memberNames; // 0x38
		::System::Runtime::Serialization::Formatters::Binary::ObjectReader* objectReader; // 0x40
		::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* assemblyInfo; // 0x48
		::Il2CppArray<::System::Type*>* memberTypes; // 0x50
		::System::Int32 objectId; // 0x58
		::System::Boolean isInitObjectInfo; // 0x5C

		::System::Void _ctor(::System::String* FE148A3318671805, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* FCAC512FCFAEC7BC, ::Il2CppArray<::System::Object*>* BC44BE4D85BFC538, ::Il2CppArray<::System::Int32>* E8EBA72B67C672D2, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* A1D29D1967CEE80E, ::System::Int32 A17269A26729E48A, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* AED390FE1351F1F3, ::System::Runtime::Serialization::Formatters::Binary::SizedArray* E9A98C59993096F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP__CTOR_OFFSET))(this, FE148A3318671805, A2522F1D1126902E, FCAC512FCFAEC7BC, BC44BE4D85BFC538, E8EBA72B67C672D2, A1D29D1967CEE80E, A17269A26729E48A, AED390FE1351F1F3, E9A98C59993096F1);
		}

		::System::Void _ctor_1(::System::String* FE148A3318671805, ::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* A1D29D1967CEE80E, ::System::Int32 A17269A26729E48A, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* AED390FE1351F1F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP__CTOR_1_OFFSET))(this, FE148A3318671805, EB78034AE57B0C88, A2522F1D1126902E, A1D29D1967CEE80E, A17269A26729E48A, AED390FE1351F1F3);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* Create(::System::String* E72BDBB74FF9E4A2, ::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* A1D29D1967CEE80E, ::System::Int32 A17269A26729E48A, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* AED390FE1351F1F3)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ObjectMap*(*)(::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET))(E72BDBB74FF9E4A2, EB78034AE57B0C88, A2522F1D1126902E, A1D29D1967CEE80E, A17269A26729E48A, AED390FE1351F1F3);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* Create_1(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* FCAC512FCFAEC7BC, ::Il2CppArray<::System::Object*>* BC44BE4D85BFC538, ::Il2CppArray<::System::Int32>* E8EBA72B67C672D2, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* A1D29D1967CEE80E, ::System::Int32 A17269A26729E48A, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* AED390FE1351F1F3, ::System::Runtime::Serialization::Formatters::Binary::SizedArray* E9A98C59993096F1)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ObjectMap*(*)(::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_1_OFFSET))(E72BDBB74FF9E4A2, A2522F1D1126902E, FCAC512FCFAEC7BC, BC44BE4D85BFC538, E8EBA72B67C672D2, A1D29D1967CEE80E, A17269A26729E48A, AED390FE1351F1F3, E9A98C59993096F1);
		}

		::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* CreateObjectInfo(::System::Runtime::Serialization::SerializationInfo*& E972E5769EEE98B1, ::Il2CppArray<::System::Object*>*& F6EE1B850B94C30A)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATEOBJECTINFO_OFFSET))(this, E972E5769EEE98B1, F6EE1B850B94C30A);
		}
	};
}
