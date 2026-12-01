#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HMJCIKDLNND.h"
#include "unitysdk/HPNNDIBLEFI.h"

class GMDGFJNKAGP;
namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class VirtualMachine; }

#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__CCTOR_OFFSET UNITYSDK_OFFSET(0x211F6590)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__CTOR_OFFSET UNITYSDK_OFFSET(0x211F6150)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_0_OFFSET UNITYSDK_OFFSET(0x211F4670)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_10_OFFSET UNITYSDK_OFFSET(0x211F36A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_11_OFFSET UNITYSDK_OFFSET(0x211F32A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_12_OFFSET UNITYSDK_OFFSET(0x211EF6F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_13_OFFSET UNITYSDK_OFFSET(0x211EFDE0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_14_OFFSET UNITYSDK_OFFSET(0x211EFA20)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_15_OFFSET UNITYSDK_OFFSET(0x211F0110)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_16_OFFSET UNITYSDK_OFFSET(0x211F1E20)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_17_OFFSET UNITYSDK_OFFSET(0x211F5ED0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_1_OFFSET UNITYSDK_OFFSET(0x211F2EC0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_21_OFFSET UNITYSDK_OFFSET(0x211F1260)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_25_OFFSET UNITYSDK_OFFSET(0x211F50F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_26_OFFSET UNITYSDK_OFFSET(0x211F5440)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_27_OFFSET UNITYSDK_OFFSET(0x211F5700)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_29_OFFSET UNITYSDK_OFFSET(0x211F5AB0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_2_OFFSET UNITYSDK_OFFSET(0x211F2A90)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_30_OFFSET UNITYSDK_OFFSET(0x211F6160)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_31_OFFSET UNITYSDK_OFFSET(0x211F6290)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_32_OFFSET UNITYSDK_OFFSET(0x211F6420)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_3_OFFSET UNITYSDK_OFFSET(0x211EF400)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_4_OFFSET UNITYSDK_OFFSET(0x211F14B0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_5_OFFSET UNITYSDK_OFFSET(0x211F42B0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_6_OFFSET UNITYSDK_OFFSET(0x211F4DA0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_7_OFFSET UNITYSDK_OFFSET(0x211F3D10)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_8_OFFSET UNITYSDK_OFFSET(0x211F0540)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_9_OFFSET UNITYSDK_OFFSET(0x211F4AC0)

namespace IFix
{
	inline static constexpr unsigned int ILFixDynamicMethodWrapper_F7A138F32241FBF3_TypeDefinitionIndex = 18408;

	class ILFixDynamicMethodWrapper_F7A138F32241FBF3 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>** StaticGet_wrapperArray()
		{
			return (::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(ILFixDynamicMethodWrapper_F7A138F32241FBF3_TypeDefinitionIndex)->GetStaticField(0x7E70);
		}
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10
		::System::Object* anonObj; // 0x18
		::System::Int32 methodId; // 0x20

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine, ::System::Int32 methodId, ::System::Object* anonObj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__CTOR_OFFSET))(this, virtualMachine, methodId, anonObj);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__CCTOR_OFFSET))();
		}

		::System::Object* _GW_0(::System::Object* P0, ::System::Int32 P1, ::System::Int32 P2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_0_OFFSET))(this, P0, P1, P2);
		}

		::System::Object* _GW_1(::System::Object* P0, ::System::Single P1, ::System::Int32 P2, ::System::Byte P3, ::System::Single P4, ::System::Single P5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Single, ::System::Int32, ::System::Byte, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_1_OFFSET))(this, P0, P1, P2, P3, P4, P5);
		}

		::System::Object* _GW_2(::System::Int32 P0, ::System::Int32 P1, ::System::Single P2, ::System::Int32 P3, ::System::Byte P4, ::System::Single P5, ::System::Single P6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Byte, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_2_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6);
		}

		::System::Void _GW_3(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_3_OFFSET))(this, P0);
		}

		::System::Object* _GW_4(::System::Object* P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_4_OFFSET))(this, P0);
		}

		::System::Single _GW_5(::System::Object* P0, ::System::Single P1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_5_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_6(::HMJCIKDLNND& P0, ::System::Int32 P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HMJCIKDLNND&, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_6_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_7(::System::Object* P0, ::System::Int32 P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_7_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_8(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_8_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_9(::HMJCIKDLNND& P0, ::System::Single P1)
		{
			return ((::System::Void(*)(::PVOID, ::HMJCIKDLNND&, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_9_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_10(::System::Object* P0, ::System::Single P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_10_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_11(::System::Object* P0, ::System::Single P1, ::System::Single P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_11_OFFSET))(this, P0, P1, P2);
		}

		::System::Object* _GW_12()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_12_OFFSET))(this);
		}

		::System::Object* _GW_13(::System::Object* P0, ::System::Int32 P1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_13_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_14(::System::Object* P0, ::System::Int32 P1, ::System::Single P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_14_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_15(::System::Object* P0, ::System::Int32 P1, ::GMDGFJNKAGP*& P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Int32, ::GMDGFJNKAGP*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_15_OFFSET))(this, P0, P1, P2);
		}

		::System::Void _GW_16(::System::Object* P0, ::System::Int32 P1, ::System::Object* P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_16_OFFSET))(this, P0, P1, P2);
		}

		::HPNNDIBLEFI _GW_17(::System::Int32 P0, ::System::Int32 P1)
		{
			return ((::HPNNDIBLEFI(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_17_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_21(::System::Object* P0, ::System::Object* P1, ::System::Object* P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_21_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_25(::HPNNDIBLEFI& P0, ::HPNNDIBLEFI P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HPNNDIBLEFI&, ::HPNNDIBLEFI))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_25_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_26(::HPNNDIBLEFI& P0, ::System::Object* P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HPNNDIBLEFI&, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_26_OFFSET))(this, P0, P1);
		}

		::System::Int32 _GW_27(::HPNNDIBLEFI& P0)
		{
			return ((::System::Int32(*)(::PVOID, ::HPNNDIBLEFI&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_27_OFFSET))(this, P0);
		}

		::System::Object* _GW_29(::HPNNDIBLEFI& P0)
		{
			return ((::System::Object*(*)(::PVOID, ::HPNNDIBLEFI&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_29_OFFSET))(this, P0);
		}

		::System::Void _GW_30()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_30_OFFSET))(this);
		}

		::System::Void _GW_31(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_31_OFFSET))(this, P0);
		}

		::System::Void _GW_32(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_F7A138F32241FBF3__GW_32_OFFSET))(this, P0);
		}
	};
}
