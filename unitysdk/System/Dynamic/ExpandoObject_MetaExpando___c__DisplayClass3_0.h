#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Dynamic { class DynamicMetaObject; }
namespace System::Dynamic { class InvokeMemberBinder; }

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO___C__DISPLAYCLASS3_0__BINDINVOKEMEMBER_B__0_OFFSET UNITYSDK_OFFSET(0x145D2F00)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x145D1FA0)

namespace System::Dynamic
{
	inline static constexpr unsigned int ExpandoObject_MetaExpando___c__DisplayClass3_0_TypeDefinitionIndex = 55197;

	class ExpandoObject_MetaExpando___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Dynamic::InvokeMemberBinder* binder; // 0x10
		::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* args; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* _BindInvokeMember_b__0(::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO___C__DISPLAYCLASS3_0__BINDINVOKEMEMBER_B__0_OFFSET))(this, E195662459BB85EA);
		}
	};
}
