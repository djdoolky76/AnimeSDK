#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_ISCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x1420D980)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1420DBE0)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int ObjectMapInfo_TypeDefinitionIndex = 42242;

	class ObjectMapInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* memberNames; // 0x10
		::Il2CppArray<::System::Type*>* memberTypes; // 0x18
		::System::Int32 numMembers; // 0x20
		::System::Int32 objectId; // 0x24

		::System::Void _ctor(::System::Int32 A17269A26729E48A, ::System::Int32 E387EB2DB03AC2A4, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Type*>* FF0AC94E54628A62)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO__CTOR_OFFSET))(this, A17269A26729E48A, E387EB2DB03AC2A4, A2522F1D1126902E, FF0AC94E54628A62);
		}

		::System::Boolean isCompatible(::System::Int32 E387EB2DB03AC2A4, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Type*>* FF0AC94E54628A62)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_ISCOMPATIBLE_OFFSET))(this, E387EB2DB03AC2A4, A2522F1D1126902E, FF0AC94E54628A62);
		}
	};
}
