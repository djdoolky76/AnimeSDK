#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Dynamic { class BinaryOperationBinder; }
namespace System::Dynamic { class BindingRestrictions; }
namespace System::Dynamic { class ConvertBinder; }
namespace System::Dynamic { class CreateInstanceBinder; }
namespace System::Dynamic { class DeleteIndexBinder; }
namespace System::Dynamic { class DeleteMemberBinder; }
namespace System::Dynamic { class GetIndexBinder; }
namespace System::Dynamic { class GetMemberBinder; }
namespace System::Dynamic { class InvokeBinder; }
namespace System::Dynamic { class InvokeMemberBinder; }
namespace System::Dynamic { class SetIndexBinder; }
namespace System::Dynamic { class SetMemberBinder; }
namespace System::Dynamic { class UnaryOperationBinder; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDBINARYOPERATION_OFFSET UNITYSDK_OFFSET(0x1459C830)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDCONVERT_OFFSET UNITYSDK_OFFSET(0x1459C5D0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1459C440)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDDELETEINDEX_OFFSET UNITYSDK_OFFSET(0x1459C9B0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDDELETEMEMBER_OFFSET UNITYSDK_OFFSET(0x1459C7A0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDGETINDEX_OFFSET UNITYSDK_OFFSET(0x1459C240)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDGETMEMBER_OFFSET UNITYSDK_OFFSET(0x1459CB00)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDINVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x1459C8C0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDINVOKE_OFFSET UNITYSDK_OFFSET(0x1459C3B0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDSETINDEX_OFFSET UNITYSDK_OFFSET(0x1459C160)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDSETMEMBER_OFFSET UNITYSDK_OFFSET(0x1459CA70)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDUNARYOPERATION_OFFSET UNITYSDK_OFFSET(0x1459C300)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_CREATE_OFFSET UNITYSDK_OFFSET(0x14590620)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GETDYNAMICMEMBERNAMES_OFFSET UNITYSDK_OFFSET(0x1459C790)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x1459C950)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x14588BC0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_LIMITTYPE_OFFSET UNITYSDK_OFFSET(0x14588CD0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_RESTRICTIONS_OFFSET UNITYSDK_OFFSET(0x1459C230)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_RUNTIMETYPE_OFFSET UNITYSDK_OFFSET(0x1459C4D0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14588B50)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1459C960)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1459C6A0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1459C680)

namespace System::Dynamic
{
	inline static constexpr unsigned int DynamicMetaObject_TypeDefinitionIndex = 54994;

	class DynamicMetaObject : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_noValueSentinel()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicMetaObject_TypeDefinitionIndex)->GetStaticField(0x24E90, 2);
		}
		static ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>** StaticGet_EmptyMetaObjects()
		{
			return (::Il2CppArray<::System::Dynamic::DynamicMetaObject*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicMetaObject_TypeDefinitionIndex)->GetStaticField(0x24E98, 2);
		}
		::System::Linq::Expressions::Expression* _Expression_k__BackingField; // 0x10
		::System::Dynamic::BindingRestrictions* _Restrictions_k__BackingField; // 0x18
		::System::Object* _value; // 0x20

		::System::Void _ctor(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::Dynamic::BindingRestrictions* A09CE313F2998798, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Dynamic::BindingRestrictions*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CTOR_OFFSET))(this, ACC30D01C2E65AB4, A09CE313F2998798, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::Dynamic::BindingRestrictions* A09CE313F2998798)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Dynamic::BindingRestrictions*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CTOR_1_OFFSET))(this, ACC30D01C2E65AB4, A09CE313F2998798);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT__CCTOR_OFFSET))();
		}

		::System::Dynamic::DynamicMetaObject* BindSetIndex(::System::Dynamic::SetIndexBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B0EE48ABB95B61A1, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::SetIndexBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDSETINDEX_OFFSET))(this, F1A182D74335DC43, B0EE48ABB95B61A1, E195662459BB85EA);
		}

		::System::Dynamic::BindingRestrictions* get_Restrictions()
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_RESTRICTIONS_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* BindGetIndex(::System::Dynamic::GetIndexBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B0EE48ABB95B61A1)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::GetIndexBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDGETINDEX_OFFSET))(this, F1A182D74335DC43, B0EE48ABB95B61A1);
		}

		::System::Dynamic::DynamicMetaObject* BindUnaryOperation(::System::Dynamic::UnaryOperationBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::UnaryOperationBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDUNARYOPERATION_OFFSET))(this, F1A182D74335DC43);
		}

		::System::Dynamic::DynamicMetaObject* BindInvoke(::System::Dynamic::InvokeBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::InvokeBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDINVOKE_OFFSET))(this, F1A182D74335DC43, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* BindCreateInstance(::System::Dynamic::CreateInstanceBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::CreateInstanceBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDCREATEINSTANCE_OFFSET))(this, F1A182D74335DC43, B16B01AD73B7A9C7);
		}

		::System::Type* get_LimitType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_LIMITTYPE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* BindConvert(::System::Dynamic::ConvertBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::ConvertBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDCONVERT_OFFSET))(this, F1A182D74335DC43);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* GetDynamicMemberNames()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GETDYNAMICMEMBERNAMES_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_VALUE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* BindDeleteMember(::System::Dynamic::DeleteMemberBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DeleteMemberBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDDELETEMEMBER_OFFSET))(this, F1A182D74335DC43);
		}

		static ::System::Dynamic::DynamicMetaObject* Create(::System::Object* E195662459BB85EA, ::System::Linq::Expressions::Expression* ACC30D01C2E65AB4)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::System::Object*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_CREATE_OFFSET))(E195662459BB85EA, ACC30D01C2E65AB4);
		}

		::System::Boolean get_HasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_HASVALUE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* BindBinaryOperation(::System::Dynamic::BinaryOperationBinder* F1A182D74335DC43, ::System::Dynamic::DynamicMetaObject* EE977A3E50412A09)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::BinaryOperationBinder*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDBINARYOPERATION_OFFSET))(this, F1A182D74335DC43, EE977A3E50412A09);
		}

		::System::Dynamic::DynamicMetaObject* BindInvokeMember(::System::Dynamic::InvokeMemberBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::InvokeMemberBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDINVOKEMEMBER_OFFSET))(this, F1A182D74335DC43, B16B01AD73B7A9C7);
		}

		::System::Type* get_RuntimeType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_RUNTIMETYPE_OFFSET))(this);
		}

		::System::Linq::Expressions::Expression* get_Expression()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_GET_EXPRESSION_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* BindDeleteIndex(::System::Dynamic::DeleteIndexBinder* F1A182D74335DC43, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B0EE48ABB95B61A1)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DeleteIndexBinder*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDDELETEINDEX_OFFSET))(this, F1A182D74335DC43, B0EE48ABB95B61A1);
		}

		::System::Dynamic::DynamicMetaObject* BindSetMember(::System::Dynamic::SetMemberBinder* F1A182D74335DC43, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::SetMemberBinder*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDSETMEMBER_OFFSET))(this, F1A182D74335DC43, E195662459BB85EA);
		}

		::System::Dynamic::DynamicMetaObject* BindGetMember(::System::Dynamic::GetMemberBinder* F1A182D74335DC43)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::GetMemberBinder*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECT_BINDGETMEMBER_OFFSET))(this, F1A182D74335DC43);
		}
	};
}
