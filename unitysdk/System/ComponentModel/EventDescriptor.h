#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/MemberDescriptor.h"

namespace System { class Attribute; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AEFD70)
#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14AEFD80)
#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEFD60)

namespace System::ComponentModel
{
	inline static constexpr unsigned int EventDescriptor_TypeDefinitionIndex = 50593;

	class EventDescriptor : public ::System::ComponentModel::MemberDescriptor
	{
	public:
		::System::Void _ctor(::System::ComponentModel::MemberDescriptor* BA0A1D23200ADF6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::MemberDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_OFFSET))(this, BA0A1D23200ADF6E);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Attribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, F7457C9D34C65954);
		}

		::System::Void _ctor_2(::System::ComponentModel::MemberDescriptor* BA0A1D23200ADF6E, ::Il2CppArray<::System::Attribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::MemberDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTOR__CTOR_2_OFFSET))(this, BA0A1D23200ADF6E, F7457C9D34C65954);
		}
	};
}
