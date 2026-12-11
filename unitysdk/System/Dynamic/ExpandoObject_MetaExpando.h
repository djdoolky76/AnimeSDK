#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObject.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Dynamic { class BindingRestrictions; }
namespace System::Dynamic { class DeleteMemberBinder; }
namespace System::Dynamic { class DynamicMetaObjectBinder; }
namespace System::Dynamic { class ExpandoClass; }
namespace System::Dynamic { class ExpandoObject; }
namespace System::Dynamic { class GetMemberBinder; }
namespace System::Dynamic { class InvokeMemberBinder; }
namespace System::Dynamic { class SetMemberBinder; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_ADDDYNAMICTESTANDDEFER_OFFSET UNITYSDK_OFFSET(0x145D1B50)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDDELETEMEMBER_OFFSET UNITYSDK_OFFSET(0x145D2840)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDGETMEMBER_OFFSET UNITYSDK_OFFSET(0x145D1DB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDGETORINVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x145D1070)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDINVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x145D1E70)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDSETMEMBER_OFFSET UNITYSDK_OFFSET(0x145D1FB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETCLASSENSUREINDEX_OFFSET UNITYSDK_OFFSET(0x145D2610)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETDYNAMICMEMBERNAMES_OFFSET UNITYSDK_OFFSET(0x145D2E30)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETLIMITEDSELF_OFFSET UNITYSDK_OFFSET(0x145D19E0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETRESTRICTIONS_OFFSET UNITYSDK_OFFSET(0x145D2EB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x145D1940)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__CTOR_OFFSET UNITYSDK_OFFSET(0x145CF380)

namespace System::Dynamic
{
	inline static constexpr unsigned int ExpandoObject_MetaExpando_TypeDefinitionIndex = 55199;

	class ExpandoObject_MetaExpando : public ::System::Dynamic::DynamicMetaObject
	{
	public:
		::System::Void _ctor(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::Dynamic::ExpandoObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Dynamic::ExpandoObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__CTOR_OFFSET))(this, ACC30D01C2E65AB4, E195662459BB85EA);
		}

		::System::Dynamic::DynamicMetaObject* BindGetOrInvokeMember(::System::Dynamic::DynamicMetaObjectBinder* F1A182D74335DC43, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063, ::System::Dynamic::DynamicMetaObject* B3833554704017BC, ::System::Func_2<::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*>* B3981571458556D3)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObjectBinder*, ::System::String*, ::System::Boolean, ::System::Dynamic::DynamicMetaObject*, ::System::Func_2<::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDGETORINVOKEMEMBER_OFFSET))(this, F1A182D74335DC43, E72BDBB74FF9E4A2, AB4F8487C7E67063, B3833554704017BC, B3981571458556D3);
		}

		::System::Dynamic::DynamicMetaObject* BindGetMember(::System::Dynamic::GetMemberBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::GetMemberBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDGETMEMBER_OFFSET))(this, F1A182D74335DC43);
		}

		::System::Dynamic::DynamicMetaObject* BindInvokeMember(::System::Dynamic::InvokeMemberBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::InvokeMemberBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDINVOKEMEMBER_OFFSET))(this, F1A182D74335DC43, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* BindSetMember(::System::Dynamic::SetMemberBinder* F1A182D74335DC43, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::SetMemberBinder*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDSETMEMBER_OFFSET))(this, F1A182D74335DC43, E195662459BB85EA);
		}

		::System::Dynamic::DynamicMetaObject* BindDeleteMember(::System::Dynamic::DeleteMemberBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DeleteMemberBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_BINDDELETEMEMBER_OFFSET))(this, F1A182D74335DC43);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* GetDynamicMemberNames()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETDYNAMICMEMBERNAMES_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* AddDynamicTestAndDefer(::System::Dynamic::DynamicMetaObjectBinder* F1A182D74335DC43, ::System::Dynamic::ExpandoClass* BDF3892BB4B0FE7E, ::System::Dynamic::ExpandoClass* E738ABB17C700508, ::System::Dynamic::DynamicMetaObject* E79A094CC15F691E)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObjectBinder*, ::System::Dynamic::ExpandoClass*, ::System::Dynamic::ExpandoClass*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_ADDDYNAMICTESTANDDEFER_OFFSET))(this, F1A182D74335DC43, BDF3892BB4B0FE7E, E738ABB17C700508, E79A094CC15F691E);
		}

		::System::Dynamic::ExpandoClass* GetClassEnsureIndex(::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE3E1A389C65557D, ::System::Dynamic::ExpandoObject* E6305A864FEE47A4, ::System::Dynamic::ExpandoClass*& BDF3892BB4B0FE7E, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Dynamic::ExpandoClass*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Dynamic::ExpandoObject*, ::System::Dynamic::ExpandoClass*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETCLASSENSUREINDEX_OFFSET))(this, E72BDBB74FF9E4A2, FE3E1A389C65557D, E6305A864FEE47A4, BDF3892BB4B0FE7E, A49D34EC4D431153);
		}

		::System::Linq::Expressions::Expression* GetLimitedSelf()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETLIMITEDSELF_OFFSET))(this);
		}

		::System::Dynamic::BindingRestrictions* GetRestrictions()
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GETRESTRICTIONS_OFFSET))(this);
		}

		::System::Dynamic::ExpandoObject* get_Value()
		{
			return ((::System::Dynamic::ExpandoObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO_GET_VALUE_OFFSET))(this);
		}
	};
}
