#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class VirtualMachine; }

#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__CCTOR_OFFSET UNITYSDK_OFFSET(0x214E9AD0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__CTOR_OFFSET UNITYSDK_OFFSET(0x214E9020)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_0_OFFSET UNITYSDK_OFFSET(0x214E8DF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_1_OFFSET UNITYSDK_OFFSET(0x214E9030)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_2_OFFSET UNITYSDK_OFFSET(0x214E9180)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_3_OFFSET UNITYSDK_OFFSET(0x214E9330)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_4_OFFSET UNITYSDK_OFFSET(0x214E9520)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_5_OFFSET UNITYSDK_OFFSET(0x214E96A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_6_OFFSET UNITYSDK_OFFSET(0x214E97D0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_7_OFFSET UNITYSDK_OFFSET(0x214E9960)

namespace IFix
{
	inline static constexpr unsigned int ILFixDynamicMethodWrapper_BEA4BFEDB861B960_TypeDefinitionIndex = 100762;

	class ILFixDynamicMethodWrapper_BEA4BFEDB861B960 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>** StaticGet_wrapperArray()
		{
			return (::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(ILFixDynamicMethodWrapper_BEA4BFEDB861B960_TypeDefinitionIndex)->GetStaticField(0x569E0);
		}
		::System::Object* anonObj; // 0x10
		::IFix::Core::VirtualMachine* virtualMachine; // 0x18
		::System::Int32 methodId; // 0x20

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine, ::System::Int32 methodId, ::System::Object* anonObj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__CTOR_OFFSET))(this, virtualMachine, methodId, anonObj);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__CCTOR_OFFSET))();
		}

		::System::Void _GW_0(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_0_OFFSET))(this, P0);
		}

		::System::Void _GW_1(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_1_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_2(::System::Object* P0, ::System::Object* P1, ::System::Boolean P2, ::System::Boolean P3, ::System::Boolean P4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_2_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Object* _GW_3(::System::Object* P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_3_OFFSET))(this, P0);
		}

		::System::Void _GW_4(::System::Object* P0, ::System::Object* P1, ::System::Object* P2, ::System::Int32 P3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_4_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void _GW_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_5_OFFSET))(this);
		}

		::System::Void _GW_6(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_6_OFFSET))(this, P0);
		}

		::System::Void _GW_7(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_BEA4BFEDB861B960__GW_7_OFFSET))(this, P0);
		}
	};
}
