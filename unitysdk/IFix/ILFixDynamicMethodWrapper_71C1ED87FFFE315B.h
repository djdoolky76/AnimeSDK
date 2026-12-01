#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JGBLDDBEOBC;
namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class VirtualMachine; }

#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B4050A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__CTOR_OFFSET UNITYSDK_OFFSET(0x1B404850)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_2_OFFSET UNITYSDK_OFFSET(0x1B404860)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_3_OFFSET UNITYSDK_OFFSET(0x1B4049A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_4_OFFSET UNITYSDK_OFFSET(0x1B404C70)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_5_OFFSET UNITYSDK_OFFSET(0x1B404DA0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_6_OFFSET UNITYSDK_OFFSET(0x1B404F30)

namespace IFix
{
	inline static constexpr unsigned int ILFixDynamicMethodWrapper_71C1ED87FFFE315B_TypeDefinitionIndex = 22567;

	class ILFixDynamicMethodWrapper_71C1ED87FFFE315B : public ::System::Object
	{
	public:
		static ::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>** StaticGet_wrapperArray()
		{
			return (::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(ILFixDynamicMethodWrapper_71C1ED87FFFE315B_TypeDefinitionIndex)->GetStaticField(0xC6A0);
		}
		::System::Object* anonObj; // 0x10
		::IFix::Core::VirtualMachine* virtualMachine; // 0x18
		::System::Int32 methodId; // 0x20

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine, ::System::Int32 methodId, ::System::Object* anonObj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__CTOR_OFFSET))(this, virtualMachine, methodId, anonObj);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__CCTOR_OFFSET))();
		}

		::System::Void _GW_2(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_2_OFFSET))(this, P0);
		}

		::System::Boolean _GW_3(::System::Object* P0, ::System::Int32 P1, ::JGBLDDBEOBC*& P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Int32, ::JGBLDDBEOBC*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_3_OFFSET))(this, P0, P1, P2);
		}

		::System::Void _GW_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_4_OFFSET))(this);
		}

		::System::Void _GW_5(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_5_OFFSET))(this, P0);
		}

		::System::Void _GW_6(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_71C1ED87FFFE315B__GW_6_OFFSET))(this, P0);
		}
	};
}
