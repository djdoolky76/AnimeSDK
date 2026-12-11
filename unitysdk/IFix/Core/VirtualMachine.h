#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IFix/Core/Call.h"

namespace IFix::Core { class AnonymousStoreyInfo; }
namespace IFix::Core { class ExceptionHandler; }
namespace IFix::Core { class ExternInvoker; }
namespace IFix::Core { class NewFieldInfo; }
namespace IFix::Core { class ObjectClone; }
namespace IFix::Core { class WrappersManager; }
namespace System { class Action; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }

#define IFIX_CORE_VIRTUALMACHINE_ARRAYGET_OFFSET UNITYSDK_OFFSET(0x13CE0DD0)
#define IFIX_CORE_VIRTUALMACHINE_ARRAYSET_OFFSET UNITYSDK_OFFSET(0x13CDFD80)
#define IFIX_CORE_VIRTUALMACHINE_CHECKCCTOREXECUTE_OFFSET UNITYSDK_OFFSET(0x13CE13F0)
#define IFIX_CORE_VIRTUALMACHINE_COPY_OFFSET UNITYSDK_OFFSET(0x13CE1530)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x13CE14D0)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_2_OFFSET UNITYSDK_OFFSET(0x13CCACF0)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x13CCACA0)
#define IFIX_CORE_VIRTUALMACHINE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x13CE4620)
#define IFIX_CORE_VIRTUALMACHINE_GETEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x13CE4500)
#define IFIX_CORE_VIRTUALMACHINE_GET_EXTERNTYPES_OFFSET UNITYSDK_OFFSET(0x13CE14B0)
#define IFIX_CORE_VIRTUALMACHINE_SET_ANONYMOUSSTOREYINFOS_OFFSET UNITYSDK_OFFSET(0x13CE46D0)
#define IFIX_CORE_VIRTUALMACHINE_SET_CCTORS_OFFSET UNITYSDK_OFFSET(0x13CE14C0)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXCEPTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x13CE4610)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXTERNMETHODS_OFFSET UNITYSDK_OFFSET(0x13CE0D70)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXTERNTYPES_OFFSET UNITYSDK_OFFSET(0x13CE46C0)
#define IFIX_CORE_VIRTUALMACHINE_SET_FIELDINFOS_OFFSET UNITYSDK_OFFSET(0x13CE4600)
#define IFIX_CORE_VIRTUALMACHINE_SET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x13CDFD70)
#define IFIX_CORE_VIRTUALMACHINE_SET_NEWFIELDINFOS_OFFSET UNITYSDK_OFFSET(0x13CE45F0)
#define IFIX_CORE_VIRTUALMACHINE_SET_STATICFIELDTYPES_OFFSET UNITYSDK_OFFSET(0x13CE4750)
#define IFIX_CORE_VIRTUALMACHINE_SET_WRAPPERSMANAGER_OFFSET UNITYSDK_OFFSET(0x13CE45E0)
#define IFIX_CORE_VIRTUALMACHINE_STORE_OFFSET UNITYSDK_OFFSET(0x13CE0AD0)
#define IFIX_CORE_VIRTUALMACHINE_THROWRUNTIMEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x13CE0CA0)
#define IFIX_CORE_VIRTUALMACHINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CE46E0)
#define IFIX_CORE_VIRTUALMACHINE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE4790)
#define IFIX_CORE_VIRTUALMACHINE__INFO_OFFSET UNITYSDK_OFFSET(0x13CDFCE0)

namespace IFix::Core
{
	inline static constexpr unsigned int VirtualMachine_TypeDefinitionIndex = 60174;

	class VirtualMachine : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::String*>** StaticGet_Info()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VirtualMachine_TypeDefinitionIndex)->GetStaticField(0x22CC8, 2);
		}
		::Il2CppArray<::IFix::Core::ExternInvoker*>* externInvokers; // 0x10
		::Il2CppArray<::System::String*>* internStrings; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>* newFieldInfos; // 0x20
		::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* exceptionHandlers; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*>*>* overrideCache; // 0x30
		::Il2CppArray<::System::Reflection::MethodBase*>* externMethods; // 0x38
		::Il2CppArray<::System::Type*>* externTypes; // 0x40
		::IFix::Core::WrappersManager* wrappersManager; // 0x48
		::Il2CppArray<::System::Type*>* staticFieldTypes; // 0x50
		::System::Action* onDispose; // 0x58
		::IFix::Core::ObjectClone* objectClone; // 0x60
		::Il2CppArray<::System::Int32>* cctors; // 0x68
		::Il2CppArray<::System::Reflection::FieldInfo*>* fieldInfos; // 0x70
		::Il2CppArray<::System::Object*>* staticFields; // 0x78
		::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* anonymousStoreyInfos; // 0x80
		::PVOID unmanagedCodes; // 0x88

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::PVOID E2F5DBA5857FF89B, ::System::Action* BA5284EB8818245B)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE__CTOR_OFFSET))(this, E2F5DBA5857FF89B, BA5284EB8818245B);
		}

		::PVOID Execute(::System::Int32 A743DA3E99002DBF, ::PVOID A377DC5084F8D814, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::PVOID BECB6023412F8A51, ::System::Int32 E941B54CD4BF039E)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32, ::PVOID, ::Il2CppArray<::System::Object*>*, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET))(this, A743DA3E99002DBF, A377DC5084F8D814, F0F53ED4068029C7, BECB6023412F8A51, E941B54CD4BF039E);
		}

		static ::System::Void _Info(::System::String* BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE__INFO_OFFSET))(BF834F5665C88EA2);
		}

		::System::Void set_InternStrings(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_INTERNSTRINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void arraySet(::System::Object* E6305A864FEE47A4, ::System::Int32 B3851F917B499A71, ::PVOID B46EDD121193FFAE, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::PVOID BECB6023412F8A51)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::PVOID, ::Il2CppArray<::System::Object*>*, ::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_ARRAYSET_OFFSET))(this, E6305A864FEE47A4, B3851F917B499A71, B46EDD121193FFAE, F0F53ED4068029C7, BECB6023412F8A51);
		}

		::System::Void store(::PVOID AD83B95BFD19518B, ::PVOID A096B8638B8E9B9C, ::PVOID FB7E3A88246FD4A5, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_STORE_OFFSET))(this, AD83B95BFD19518B, A096B8638B8E9B9C, FB7E3A88246FD4A5, F0F53ED4068029C7);
		}

		::System::Void throwRuntimeException(::System::Exception* E0AE31CDB5AC59D6, ::System::Boolean F2AA1B5880E042F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_THROWRUNTIMEEXCEPTION_OFFSET))(this, E0AE31CDB5AC59D6, F2AA1B5880E042F2);
		}

		::System::Void set_ExternMethods(::Il2CppArray<::System::Reflection::MethodBase*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Reflection::MethodBase*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_EXTERNMETHODS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void arrayGet(::System::Object* E6305A864FEE47A4, ::System::Int32 B3851F917B499A71, ::PVOID B46EDD121193FFAE, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::PVOID BECB6023412F8A51)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::PVOID, ::Il2CppArray<::System::Object*>*, ::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_ARRAYGET_OFFSET))(this, E6305A864FEE47A4, B3851F917B499A71, B46EDD121193FFAE, F0F53ED4068029C7, BECB6023412F8A51);
		}

		::System::Void checkCctorExecute(::System::Int32 EF788EC8808C5262, ::PVOID A377DC5084F8D814, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::PVOID BECB6023412F8A51)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::Il2CppArray<::System::Object*>*, ::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_CHECKCCTOREXECUTE_OFFSET))(this, EF788EC8808C5262, A377DC5084F8D814, F0F53ED4068029C7, BECB6023412F8A51);
		}

		::Il2CppArray<::System::Type*>* get_ExternTypes()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_GET_EXTERNTYPES_OFFSET))(this);
		}

		::System::Void set_Cctors(::Il2CppArray<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_CCTORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute_1(::System::Int32 A743DA3E99002DBF, ::IFix::Core::Call& F6B59427CB88A5CB, ::System::Int32 E941B54CD4BF039E, ::System::Int32 A8DAF994CB997565)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::IFix::Core::Call&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_EXECUTE_1_OFFSET))(this, A743DA3E99002DBF, F6B59427CB88A5CB, E941B54CD4BF039E, A8DAF994CB997565);
		}

		::PVOID Execute_2(::PVOID A4182316CBB12367, ::PVOID A377DC5084F8D814, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7, ::PVOID BECB6023412F8A51, ::System::Int32 E941B54CD4BF039E, ::System::Int32 A743DA3E99002DBF, ::System::Int32 A8DAF994CB997565, ::PVOID AF9B59E710FDD82D)
		{
			return ((::PVOID(*)(::PVOID, ::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*, ::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_EXECUTE_2_OFFSET))(this, A4182316CBB12367, A377DC5084F8D814, F0F53ED4068029C7, BECB6023412F8A51, E941B54CD4BF039E, A743DA3E99002DBF, A8DAF994CB997565, AF9B59E710FDD82D);
		}

		::System::Void set_WrappersManager(::IFix::Core::WrappersManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::WrappersManager*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_WRAPPERSMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void copy(::PVOID AD83B95BFD19518B, ::PVOID A096B8638B8E9B9C, ::PVOID FB7E3A88246FD4A5, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_COPY_OFFSET))(this, AD83B95BFD19518B, A096B8638B8E9B9C, FB7E3A88246FD4A5, F0F53ED4068029C7);
		}

		::System::Void set_NewFieldInfos(::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFix::Core::NewFieldInfo*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_NEWFIELDINFOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FieldInfos(::Il2CppArray<::System::Reflection::FieldInfo*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Reflection::FieldInfo*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_FIELDINFOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExceptionHandlers(::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_EXCEPTIONHANDLERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_FINALIZE_OFFSET))(this);
		}

		::System::Void set_ExternTypes(::Il2CppArray<::System::Type*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_EXTERNTYPES_OFFSET))(this, E195662459BB85EA);
		}

		::IFix::Core::ExceptionHandler* getExceptionHandler(::System::Int32 A743DA3E99002DBF, ::System::Type* F8AFBE9DCCF75553, ::System::Int32 A4182316CBB12367)
		{
			return ((::IFix::Core::ExceptionHandler*(*)(::PVOID, ::System::Int32, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_GETEXCEPTIONHANDLER_OFFSET))(this, A743DA3E99002DBF, F8AFBE9DCCF75553, A4182316CBB12367);
		}

		::System::Void set_AnonymousStoreyInfos(::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_ANONYMOUSSTOREYINFOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StaticFieldTypes(::Il2CppArray<::System::Type*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_SET_STATICFIELDTYPES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
