#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class NewFieldInfo; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }

#define IFIX_CORE_EVALUATIONSTACKOPERATION_MGET_OFFSET UNITYSDK_OFFSET(0x13CEBD00)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_MSET_OFFSET UNITYSDK_OFFSET(0x13CEBF40)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_PUSHOBJECT_OFFSET UNITYSDK_OFFSET(0x13CE11F0)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_TOOBJECT_OFFSET UNITYSDK_OFFSET(0x13CE0170)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_UNBOXPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x13CE3910)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_UPDATEREFERENCE_OFFSET UNITYSDK_OFFSET(0x13CE3330)

namespace IFix::Core
{
	inline static constexpr unsigned int EvaluationStackOperation_TypeDefinitionIndex = 60210;

	class EvaluationStackOperation : public ::System::Object
	{
	public:
		static ::System::Object* mGet(::System::Boolean EF8FFC48D3F6D739, ::System::Object* BC540AF61DCC47B7, ::System::Int32 B85D74BA09C7BCB4, ::Il2CppArray<::System::Int32>* E926108A32CD5704, ::Il2CppArray<::System::Reflection::FieldInfo*>* F2AB36A60034978E, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>* AFCDF5AFAC0053B8)
		{
			return ((::System::Object*(*)(::System::Boolean, ::System::Object*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_MGET_OFFSET))(EF8FFC48D3F6D739, BC540AF61DCC47B7, B85D74BA09C7BCB4, E926108A32CD5704, F2AB36A60034978E, AFCDF5AFAC0053B8);
		}

		static ::System::Object* ToObject(::PVOID BECB6023412F8A51, ::PVOID A0EBD1AEFB9354D8, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::System::Type* F001312809ED3B48, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::System::Boolean F8B6C6E9D2B094E6)
		{
			return ((::System::Object*(*)(::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_TOOBJECT_OFFSET))(BECB6023412F8A51, A0EBD1AEFB9354D8, F0F53ED4068029C7, F001312809ED3B48, AE8F268BCBB5F8D7, F8B6C6E9D2B094E6);
		}

		static ::System::Void UpdateReference(::PVOID BECB6023412F8A51, ::PVOID A0EBD1AEFB9354D8, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::System::Object* E6305A864FEE47A4, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Object*, ::IFix::Core::VirtualMachine*, ::System::Type*))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_UPDATEREFERENCE_OFFSET))(BECB6023412F8A51, A0EBD1AEFB9354D8, F0F53ED4068029C7, E6305A864FEE47A4, AE8F268BCBB5F8D7, F001312809ED3B48);
		}

		static ::System::Void UnboxPrimitive(::PVOID A0EBD1AEFB9354D8, ::System::Object* E6305A864FEE47A4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_UNBOXPRIMITIVE_OFFSET))(A0EBD1AEFB9354D8, E6305A864FEE47A4, F001312809ED3B48);
		}

		static ::System::Void mSet(::System::Boolean EF8FFC48D3F6D739, ::System::Object* BC540AF61DCC47B7, ::System::Object* B46EDD121193FFAE, ::System::Int32 B85D74BA09C7BCB4, ::Il2CppArray<::System::Int32>* E926108A32CD5704, ::Il2CppArray<::System::Reflection::FieldInfo*>* F2AB36A60034978E, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>* AFCDF5AFAC0053B8)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*, ::System::Object*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_MSET_OFFSET))(EF8FFC48D3F6D739, BC540AF61DCC47B7, B46EDD121193FFAE, B85D74BA09C7BCB4, E926108A32CD5704, F2AB36A60034978E, AFCDF5AFAC0053B8);
		}

		static ::System::Void PushObject(::PVOID BECB6023412F8A51, ::PVOID A0EBD1AEFB9354D8, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::System::Object* E6305A864FEE47A4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + IFIX_CORE_EVALUATIONSTACKOPERATION_PUSHOBJECT_OFFSET))(BECB6023412F8A51, A0EBD1AEFB9354D8, F0F53ED4068029C7, E6305A864FEE47A4, F001312809ED3B48);
		}
	};
}
