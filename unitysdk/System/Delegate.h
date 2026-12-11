#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class DelegateData; }
namespace System { class MulticastDelegate; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_DELEGATE_ALLOCDELEGATELIKE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x141C29F0)
#define SYSTEM_DELEGATE_ARG_TYPE_MATCH_OFFSET UNITYSDK_OFFSET(0x141C38A0)
#define SYSTEM_DELEGATE_ARG_TYPE_MATCH_THIS_OFFSET UNITYSDK_OFFSET(0x141C2A20)
#define SYSTEM_DELEGATE_CLONE_OFFSET UNITYSDK_OFFSET(0x141C2AE0)
#define SYSTEM_DELEGATE_COMBINEIMPL_OFFSET UNITYSDK_OFFSET(0x141C3F70)
#define SYSTEM_DELEGATE_COMBINE_1_OFFSET UNITYSDK_OFFSET(0x141C4430)
#define SYSTEM_DELEGATE_COMBINE_OFFSET UNITYSDK_OFFSET(0x141C42D0)
#define SYSTEM_DELEGATE_CREATEDELEGATE_1_OFFSET UNITYSDK_OFFSET(0x141C3680)
#define SYSTEM_DELEGATE_CREATEDELEGATE_2_OFFSET UNITYSDK_OFFSET(0x141C2B10)
#define SYSTEM_DELEGATE_CREATEDELEGATE_3_OFFSET UNITYSDK_OFFSET(0x141C3980)
#define SYSTEM_DELEGATE_CREATEDELEGATE_4_OFFSET UNITYSDK_OFFSET(0x141C3E70)
#define SYSTEM_DELEGATE_CREATEDELEGATE_5_OFFSET UNITYSDK_OFFSET(0x141C3EC0)
#define SYSTEM_DELEGATE_CREATEDELEGATE_6_OFFSET UNITYSDK_OFFSET(0x141C4290)
#define SYSTEM_DELEGATE_CREATEDELEGATE_7_OFFSET UNITYSDK_OFFSET(0x141C42B0)
#define SYSTEM_DELEGATE_CREATEDELEGATE_8_OFFSET UNITYSDK_OFFSET(0x141C4410)
#define SYSTEM_DELEGATE_CREATEDELEGATE_9_OFFSET UNITYSDK_OFFSET(0x141C39A0)
#define SYSTEM_DELEGATE_CREATEDELEGATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x141C3970)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x141C2AF0)
#define SYSTEM_DELEGATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x141C40F0)
#define SYSTEM_DELEGATE_GETCANDIDATEMETHOD_OFFSET UNITYSDK_OFFSET(0x141C3AB0)
#define SYSTEM_DELEGATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x141C36A0)
#define SYSTEM_DELEGATE_GETINVOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x141C4490)
#define SYSTEM_DELEGATE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x141C2890)
#define SYSTEM_DELEGATE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x141C40D0)
#define SYSTEM_DELEGATE_GETVIRTUALMETHOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x141C2950)
#define SYSTEM_DELEGATE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x141C2980)
#define SYSTEM_DELEGATE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x141C29E0)
#define SYSTEM_DELEGATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x141C29A0)
#define SYSTEM_DELEGATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x141C43D0)
#define SYSTEM_DELEGATE_REMOVEIMPL_OFFSET UNITYSDK_OFFSET(0x141C3E90)
#define SYSTEM_DELEGATE_REMOVE_OFFSET UNITYSDK_OFFSET(0x141C3FD0)
#define SYSTEM_DELEGATE_RETURN_TYPE_MATCH_OFFSET UNITYSDK_OFFSET(0x141C3700)

namespace System
{
	inline static constexpr unsigned int Delegate_TypeDefinitionIndex = 42050;

	class Delegate : public ::System::Object
	{
	public:
		::System::IntPtr method_ptr; // 0x10
		::System::IntPtr invoke_impl; // 0x18
		::System::Object* m_target; // 0x20
		::System::IntPtr method; // 0x28
		::System::IntPtr delegate_trampoline; // 0x30
		::System::IntPtr extra_arg; // 0x38
		::System::IntPtr method_code; // 0x40
		::System::IntPtr interp_method; // 0x48
		::System::IntPtr interp_invoke_impl; // 0x50
		::System::Reflection::MethodInfo* method_info; // 0x58
		::System::Reflection::MethodInfo* original_method_info; // 0x60
		::System::DelegateData* data; // 0x68
		::System::Boolean method_is_virtual; // 0x70

		::System::Reflection::MethodInfo* GetMethodImpl()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETMETHODIMPL_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* get_Method()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GET_METHOD_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::System::Delegate* FCA512E1DAA6D971, ::System::Delegate* F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Delegate*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_OP_EQUALITY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}

		::System::Object* get_Target()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GET_TARGET_OFFSET))(this);
		}

		static ::System::MulticastDelegate* AllocDelegateLike_internal(::System::Delegate* AA42009FA25CF70C)
		{
			return ((::System::MulticastDelegate*(*)(::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_ALLOCDELEGATELIKE_INTERNAL_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Boolean arg_type_match_this(::System::Type* E1063518DA38814F, ::System::Type* F19F7D5F8E686231, ::System::Boolean A1A8CB7CA188C2D2)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_ARG_TYPE_MATCH_THIS_OFFSET))(E1063518DA38814F, F19F7D5F8E686231, A1A8CB7CA188C2D2);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CLONE_OFFSET))(this);
		}

		static ::System::Delegate* CreateDelegate(::System::Type* F001312809ED3B48, ::System::Object* B8EC61BFF374D4E2, ::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET))(F001312809ED3B48, B8EC61BFF374D4E2, E9D95F37F8454EEA);
		}

		static ::System::Delegate* CreateDelegate_1(::System::Type* F001312809ED3B48, ::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Boolean F84179334F40A3C5)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Reflection::MethodInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_1_OFFSET))(F001312809ED3B48, E9D95F37F8454EEA, F84179334F40A3C5);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Delegate* CreateDelegate_2(::System::Type* F001312809ED3B48, ::System::Object* B8EC61BFF374D4E2, ::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Boolean F84179334F40A3C5, ::System::Boolean EE26F78A808AE51C)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::Reflection::MethodInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_2_OFFSET))(F001312809ED3B48, B8EC61BFF374D4E2, E9D95F37F8454EEA, F84179334F40A3C5, EE26F78A808AE51C);
		}

		static ::System::Delegate* CreateDelegate_3(::System::Type* F001312809ED3B48, ::System::Type* A729875DF9D84702, ::System::String* E9D95F37F8454EEA)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_3_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA);
		}

		static ::System::Reflection::MethodInfo* GetCandidateMethod(::System::Type* F001312809ED3B48, ::System::Type* A729875DF9D84702, ::System::String* E9D95F37F8454EEA, ::System::Reflection::BindingFlags E16345226F0CB068, ::System::Boolean AB4F8487C7E67063, ::System::Boolean F84179334F40A3C5)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETCANDIDATEMETHOD_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA, E16345226F0CB068, AB4F8487C7E67063, F84179334F40A3C5);
		}

		static ::System::Delegate* CreateDelegate_4(::System::Type* F001312809ED3B48, ::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_4_OFFSET))(F001312809ED3B48, E9D95F37F8454EEA);
		}

		::System::Delegate* RemoveImpl(::System::Delegate* AA42009FA25CF70C)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_REMOVEIMPL_OFFSET))(this, AA42009FA25CF70C);
		}

		static ::System::Delegate* CreateDelegate_5(::System::Type* F001312809ED3B48, ::System::Object* A729875DF9D84702, ::System::String* E9D95F37F8454EEA, ::System::Boolean AB4F8487C7E67063, ::System::Boolean F84179334F40A3C5)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_5_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA, AB4F8487C7E67063, F84179334F40A3C5);
		}

		static ::System::Boolean arg_type_match(::System::Type* E1063518DA38814F, ::System::Type* F19F7D5F8E686231)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_ARG_TYPE_MATCH_OFFSET))(E1063518DA38814F, F19F7D5F8E686231);
		}

		static ::System::Boolean return_type_match(::System::Type* B17F858AE5A0F8A2, ::System::Type* FEC5172FB357E103)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_RETURN_TYPE_MATCH_OFFSET))(B17F858AE5A0F8A2, FEC5172FB357E103);
		}

		::System::Delegate* CombineImpl(::System::Delegate* AA42009FA25CF70C)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_COMBINEIMPL_OFFSET))(this, AA42009FA25CF70C);
		}

		static ::System::Delegate* Remove(::System::Delegate* FF234AD3F764F6AB, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Delegate*(*)(::System::Delegate*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_REMOVE_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Delegate* CreateDelegate_internal(::System::Type* F001312809ED3B48, ::System::Object* A729875DF9D84702, ::System::Reflection::MethodInfo* B3024CD6CFE45067, ::System::Boolean F84179334F40A3C5)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::Reflection::MethodInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_INTERNAL_OFFSET))(F001312809ED3B48, A729875DF9D84702, B3024CD6CFE45067, F84179334F40A3C5);
		}

		static ::System::Delegate* CreateDelegate_6(::System::Type* F001312809ED3B48, ::System::Object* A729875DF9D84702, ::System::String* E9D95F37F8454EEA, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_6_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA, AB4F8487C7E67063);
		}

		static ::System::Delegate* CreateDelegate_7(::System::Type* F001312809ED3B48, ::System::Type* A729875DF9D84702, ::System::String* E9D95F37F8454EEA, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_7_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA, AB4F8487C7E67063);
		}

		static ::System::Delegate* Combine(::System::Delegate* BF834F5665C88EA2, ::System::Delegate* E127E220E7FA5ED0)
		{
			return ((::System::Delegate*(*)(::System::Delegate*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_COMBINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean op_Inequality(::System::Delegate* FCA512E1DAA6D971, ::System::Delegate* F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Delegate*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_OP_INEQUALITY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}

		static ::System::Delegate* CreateDelegate_8(::System::Type* F001312809ED3B48, ::System::Object* A729875DF9D84702, ::System::String* E9D95F37F8454EEA)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_8_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA);
		}

		static ::System::Delegate* Combine_1(::Il2CppArray<::System::Delegate*>* FF4548A1F9D49C23)
		{
			return ((::System::Delegate*(*)(::Il2CppArray<::System::Delegate*>*))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_COMBINE_1_OFFSET))(FF4548A1F9D49C23);
		}

		::Il2CppArray<::System::Delegate*>* GetInvocationList()
		{
			return ((::Il2CppArray<::System::Delegate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETINVOCATIONLIST_OFFSET))(this);
		}

		static ::System::Delegate* CreateDelegate_9(::System::Type* F001312809ED3B48, ::System::Type* A729875DF9D84702, ::System::String* E9D95F37F8454EEA, ::System::Boolean AB4F8487C7E67063, ::System::Boolean F84179334F40A3C5)
		{
			return ((::System::Delegate*(*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_CREATEDELEGATE_9_OFFSET))(F001312809ED3B48, A729875DF9D84702, E9D95F37F8454EEA, AB4F8487C7E67063, F84179334F40A3C5);
		}

		::System::Reflection::MethodInfo* GetVirtualMethod_internal()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DELEGATE_GETVIRTUALMETHOD_INTERNAL_OFFSET))(this);
		}
	};
}
