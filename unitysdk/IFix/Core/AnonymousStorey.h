#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFix/Core/Value.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class VirtualMachine; }
namespace System { class String; }
namespace System { class Type; }

#define IFIX_CORE_ANONYMOUSSTOREY_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CEA920)
#define IFIX_CORE_ANONYMOUSSTOREY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x13CEA370)
#define IFIX_CORE_ANONYMOUSSTOREY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CEA4E0)
#define IFIX_CORE_ANONYMOUSSTOREY_GET_OFFSET UNITYSDK_OFFSET(0x13CEA670)
#define IFIX_CORE_ANONYMOUSSTOREY_LDFLD_OFFSET UNITYSDK_OFFSET(0x13CE2F70)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTEQUALS_OFFSET UNITYSDK_OFFSET(0x13CEA910)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTGETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CEA600)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTTOSTRING_OFFSET UNITYSDK_OFFSET(0x13CEA900)
#define IFIX_CORE_ANONYMOUSSTOREY_SET_OFFSET UNITYSDK_OFFSET(0x13CEA610)
#define IFIX_CORE_ANONYMOUSSTOREY_STFLD_OFFSET UNITYSDK_OFFSET(0x13CE3800)
#define IFIX_CORE_ANONYMOUSSTOREY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CEA6E0)
#define IFIX_CORE_ANONYMOUSSTOREY__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE41F0)

namespace IFix::Core
{
	inline static constexpr unsigned int AnonymousStorey_TypeDefinitionIndex = 60198;

	class AnonymousStorey : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* managedFields; // 0x10
		::Il2CppArray<::IFix::Core::Value>* unmanagedFields; // 0x18
		::IFix::Core::VirtualMachine* virtualMachine; // 0x20
		::System::Int32 equalMethodId; // 0x28
		::System::Int32 finalizeMethodId; // 0x2C
		::System::Int32 typeId; // 0x30
		::System::Int32 toStringMethodId; // 0x34
		::System::Int32 getHashCodeMethodId; // 0x38

		::System::Void _ctor(::System::Int32 B40726A61124853B, ::Il2CppArray<::System::Int32>* A12DA2B587BBD353, ::System::Int32 F011D3F0DCE5BABA, ::Il2CppArray<::System::Int32>* FF95DB4EF22BB91F, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY__CTOR_OFFSET))(this, B40726A61124853B, A12DA2B587BBD353, F011D3F0DCE5BABA, FF95DB4EF22BB91F, AE8F268BCBB5F8D7);
		}

		::System::Void Stfld(::System::Int32 FCCA4991A464F0C6, ::PVOID BECB6023412F8A51, ::PVOID A0EBD1AEFB9354D8, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_STFLD_OFFSET))(this, FCCA4991A464F0C6, BECB6023412F8A51, A0EBD1AEFB9354D8, F0F53ED4068029C7);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_FINALIZE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_GETHASHCODE_OFFSET))(this);
		}

		::System::Void Set(::System::Int32 FCCA4991A464F0C6, ::System::Object* E6305A864FEE47A4, ::System::Type* F001312809ED3B48, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Type*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_SET_OFFSET))(this, FCCA4991A464F0C6, E6305A864FEE47A4, F001312809ED3B48, AE8F268BCBB5F8D7);
		}

		::System::Object* Get(::System::Int32 FCCA4991A464F0C6, ::System::Type* F001312809ED3B48, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::System::Boolean F8B6C6E9D2B094E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_GET_OFFSET))(this, FCCA4991A464F0C6, F001312809ED3B48, AE8F268BCBB5F8D7, F8B6C6E9D2B094E6);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 ObjectGetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_OBJECTGETHASHCODE_OFFSET))(this);
		}

		::System::Boolean ObjectEquals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_OBJECTEQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Ldfld(::System::Int32 FCCA4991A464F0C6, ::PVOID BECB6023412F8A51, ::PVOID A0EBD1AEFB9354D8, ::Il2CppArray<::System::Object*>* F0F53ED4068029C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_LDFLD_OFFSET))(this, FCCA4991A464F0C6, BECB6023412F8A51, A0EBD1AEFB9354D8, F0F53ED4068029C7);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ObjectToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_ANONYMOUSSTOREY_OBJECTTOSTRING_OFFSET))(this);
		}
	};
}
