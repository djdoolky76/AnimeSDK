#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class ICollection; }
namespace System::Reflection { class MemberInfo; }

#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x14A7F6C0)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_GET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x14A7F100)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A7F6D0)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A7F6B0)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7F110)

namespace System::ComponentModel::Design::Serialization
{
	inline static constexpr unsigned int InstanceDescriptor_TypeDefinitionIndex = 50253;

	class InstanceDescriptor : public ::System::Object
	{
	public:
		::System::Reflection::MemberInfo* _MemberInfo_k__BackingField; // 0x10
		::System::Collections::ICollection* _Arguments_k__BackingField; // 0x18
		::System::Boolean _IsComplete_k__BackingField; // 0x20

		::System::Void _ctor(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Collections::ICollection* A92383392FF55B2F, ::System::Boolean E6B70E2315C06B4D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR__CTOR_OFFSET))(this, E5FB7B2459A7C620, A92383392FF55B2F, E6B70E2315C06B4D);
		}

		::System::Void _ctor_1(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Collections::ICollection* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR__CTOR_1_OFFSET))(this, E5FB7B2459A7C620, A92383392FF55B2F);
		}

		::System::Reflection::MemberInfo* get_MemberInfo()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_GET_MEMBERINFO_OFFSET))(this);
		}

		::System::Collections::ICollection* get_Arguments()
		{
			return ((::System::Collections::ICollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_GET_ARGUMENTS_OFFSET))(this);
		}

		::System::Object* Invoke()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_INVOKE_OFFSET))(this);
		}
	};
}
