#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD54EC60)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD54F210)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD54F1C0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD54F290)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD54F200)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD54F1D0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD54EC50)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16__CTOR_OFFSET UNITYSDK_OFFSET(0xD54EBB0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int InstanceProfileAWSCredentials__GetAvailableRoles_d__16_TypeDefinitionIndex = 40808;

	class InstanceProfileAWSCredentials__GetAvailableRoles_d__16 : public ::System::Object
	{
	public:
		::System::Net::IWebProxy* __3__proxy; // 0x10
		::System::String* __2__current; // 0x18
		::Il2CppArray<::System::String*>* __7__wrap1; // 0x20
		::System::Net::IWebProxy* proxy; // 0x28
		::System::Int32 __7__wrap2; // 0x30
		::System::Int32 __l__initialThreadId; // 0x34
		::System::Int32 __1__state; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__GETAVAILABLEROLES_D__16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
