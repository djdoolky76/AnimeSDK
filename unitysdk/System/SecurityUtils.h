#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class MethodInfo; }

#define SYSTEM_SECURITYUTILS_DEMANDGRANTSET_OFFSET UNITYSDK_OFFSET(0x14AE2550)
#define SYSTEM_SECURITYUTILS_DEMANDREFLECTIONACCESS_OFFSET UNITYSDK_OFFSET(0x14AE23A0)
#define SYSTEM_SECURITYUTILS_GENERICARGUMENTSAREVISIBLE_OFFSET UNITYSDK_OFFSET(0x14AE24B0)
#define SYSTEM_SECURITYUTILS_HASREFLECTIONPERMISSION_OFFSET UNITYSDK_OFFSET(0x14AE2390)
#define SYSTEM_SECURITYUTILS_METHODINFOINVOKE_OFFSET UNITYSDK_OFFSET(0x14AE23B0)
#define SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_1_OFFSET UNITYSDK_OFFSET(0x14AE22C0)
#define SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET UNITYSDK_OFFSET(0x14AE22A0)
#define SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x14AE2650)
#define SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_2_OFFSET UNITYSDK_OFFSET(0x14AE25D0)
#define SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x14AE2560)

namespace System
{
	inline static constexpr unsigned int SecurityUtils_TypeDefinitionIndex = 50538;

	class SecurityUtils : public ::System::Object
	{
	public:
		static ::System::Object* SecureConstructorInvoke(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Type*>* B2826A871FD0DB6B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Boolean EA01F21E50932E93)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET))(F001312809ED3B48, B2826A871FD0DB6B, B16B01AD73B7A9C7, EA01F21E50932E93);
		}

		static ::System::Boolean HasReflectionPermission(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_HASREFLECTIONPERMISSION_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* MethodInfoInvoke(::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::System::Reflection::MethodInfo*, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_METHODINFOINVOKE_OFFSET))(E9D95F37F8454EEA, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		static ::System::Void DemandGrantSet(::System::Reflection::Assembly* B68735C6C5FAEDAA)
		{
			return ((::System::Void(*)(::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_DEMANDGRANTSET_OFFSET))(B68735C6C5FAEDAA);
		}

		static ::System::Object* SecureConstructorInvoke_1(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Type*>* B2826A871FD0DB6B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Boolean EA01F21E50932E93, ::System::Reflection::BindingFlags FE21313C94680BB1)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*, ::System::Boolean, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_1_OFFSET))(F001312809ED3B48, B2826A871FD0DB6B, B16B01AD73B7A9C7, EA01F21E50932E93, FE21313C94680BB1);
		}

		static ::System::Void DemandReflectionAccess(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_DEMANDREFLECTIONACCESS_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean GenericArgumentsAreVisible(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_GENERICARGUMENTSAREVISIBLE_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Object* SecureCreateInstance(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET))(F001312809ED3B48, B16B01AD73B7A9C7);
		}

		static ::System::Object* SecureCreateInstance_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* SecureCreateInstance_2(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Boolean EA01F21E50932E93)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_2_OFFSET))(F001312809ED3B48, B16B01AD73B7A9C7, EA01F21E50932E93);
		}
	};
}
