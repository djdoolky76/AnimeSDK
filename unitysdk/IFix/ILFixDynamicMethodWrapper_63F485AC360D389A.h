#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DELIGBLPJHM;
class GOLKKNIFHMD;
class MEFODEIBKKG;
class NJLCMKGJPBM;
class OCAGOFFMOAH;
namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class VirtualMachine; }

#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__CCTOR_OFFSET UNITYSDK_OFFSET(0x206A6520)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__CTOR_OFFSET UNITYSDK_OFFSET(0x206A5E20)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_0_OFFSET UNITYSDK_OFFSET(0x206A5290)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_10_OFFSET UNITYSDK_OFFSET(0x2069A110)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_11_OFFSET UNITYSDK_OFFSET(0x206A3000)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_12_OFFSET UNITYSDK_OFFSET(0x2069DF10)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_13_OFFSET UNITYSDK_OFFSET(0x206A0080)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_14_OFFSET UNITYSDK_OFFSET(0x2069E790)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_15_OFFSET UNITYSDK_OFFSET(0x2069D9F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_16_OFFSET UNITYSDK_OFFSET(0x2069E420)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_17_OFFSET UNITYSDK_OFFSET(0x206A0650)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_18_OFFSET UNITYSDK_OFFSET(0x2069CC40)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_19_OFFSET UNITYSDK_OFFSET(0x2069BD30)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_1_OFFSET UNITYSDK_OFFSET(0x206A5BA0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_20_OFFSET UNITYSDK_OFFSET(0x2069D350)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_21_OFFSET UNITYSDK_OFFSET(0x2069BFD0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_22_OFFSET UNITYSDK_OFFSET(0x2069C770)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_23_OFFSET UNITYSDK_OFFSET(0x2069D6C0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_24_OFFSET UNITYSDK_OFFSET(0x2069F770)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_25_OFFSET UNITYSDK_OFFSET(0x2069F490)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_26_OFFSET UNITYSDK_OFFSET(0x206A0340)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_27_OFFSET UNITYSDK_OFFSET(0x2069EFA0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_28_OFFSET UNITYSDK_OFFSET(0x206A60F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_29_OFFSET UNITYSDK_OFFSET(0x206A6220)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_2_OFFSET UNITYSDK_OFFSET(0x20698060)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_30_OFFSET UNITYSDK_OFFSET(0x206A63B0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_3_OFFSET UNITYSDK_OFFSET(0x2069BBB0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_4_OFFSET UNITYSDK_OFFSET(0x206A5E30)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_5_OFFSET UNITYSDK_OFFSET(0x206A5F90)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_6_OFFSET UNITYSDK_OFFSET(0x20698440)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_7_OFFSET UNITYSDK_OFFSET(0x206979D0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_8_OFFSET UNITYSDK_OFFSET(0x206986C0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_9_OFFSET UNITYSDK_OFFSET(0x20697CE0)

namespace IFix
{
	inline static constexpr unsigned int ILFixDynamicMethodWrapper_63F485AC360D389A_TypeDefinitionIndex = 36996;

	class ILFixDynamicMethodWrapper_63F485AC360D389A : public ::System::Object
	{
	public:
		static ::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>** StaticGet_wrapperArray()
		{
			return (::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(ILFixDynamicMethodWrapper_63F485AC360D389A_TypeDefinitionIndex)->GetStaticField(0x2CBF0);
		}
		::System::Object* anonObj; // 0x10
		::IFix::Core::VirtualMachine* virtualMachine; // 0x18
		::System::Int32 methodId; // 0x20

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine, ::System::Int32 methodId, ::System::Object* anonObj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__CTOR_OFFSET))(this, virtualMachine, methodId, anonObj);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__CCTOR_OFFSET))();
		}

		::System::Object* _GW_0(::System::Int32 P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_0_OFFSET))(this, P0);
		}

		::System::Object* _GW_1(::System::Int32 P0, ::System::Object* P1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_1_OFFSET))(this, P0, P1);
		}

		::System::Object* _GW_2(::System::Object* P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_2_OFFSET))(this, P0);
		}

		::System::Int32 _GW_3(::System::Object* P0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_3_OFFSET))(this, P0);
		}

		::System::Void _GW_4(::System::Object* P0, ::System::Object* P1, ::System::Object* P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_4_OFFSET))(this, P0, P1, P2);
		}

		::System::Int32 _GW_5(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_5_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_6(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_6_OFFSET))(this, P0);
		}

		::System::Void _GW_7(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_7_OFFSET))(this, P0, P1);
		}

		::System::Object* _GW_8(::System::Object* P0, ::System::Object* P1, ::System::Int32 P2, ::System::Int32 P3, ::System::Int32 P4, ::System::Int32 P5, ::System::Int32 P6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_8_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6);
		}

		::System::Object* _GW_9(::System::Object* P0, ::System::UInt64 P1, ::System::Object* P2, ::System::Object* P3, ::System::Object* P4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::UInt64, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_9_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Object* _GW_10(::System::Object* P0, ::System::Object* P1, ::System::Int32 P2, ::System::Object* P3, ::System::Object* P4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Int32, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_10_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Object* _GW_11(::System::Object* P0, ::System::Int32 P1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_11_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_12(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_12_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_13(::System::Object* P0, ::DELIGBLPJHM*& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::DELIGBLPJHM*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_13_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_14(::System::Object* P0, ::DELIGBLPJHM*& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::DELIGBLPJHM*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_14_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_15(::System::Object* P0, ::OCAGOFFMOAH*& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::OCAGOFFMOAH*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_15_OFFSET))(this, P0, P1);
		}

		::System::Boolean _GW_16(::System::Object* P0, ::NJLCMKGJPBM*& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::NJLCMKGJPBM*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_16_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_17(::System::Object* P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_17_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_18(::System::Object* P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_18_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_19(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_19_OFFSET))(this, P0);
		}

		::System::Boolean _GW_20(::System::Object* P0, ::MEFODEIBKKG*& P1, ::System::Boolean P2, ::System::Boolean P3, ::System::Object* P4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::MEFODEIBKKG*&, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_20_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Boolean _GW_21(::System::Object* P0, ::Il2CppArray<::System::Byte>*& P1, ::System::Boolean P2, ::System::Boolean P3, ::System::Object* P4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Byte>*&, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_21_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Boolean _GW_22(::System::Object* P0, ::GOLKKNIFHMD*& P1, ::System::Boolean P2, ::System::Boolean P3, ::System::Object* P4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::GOLKKNIFHMD*&, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_22_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Boolean _GW_23(::System::Object* P0, ::MEFODEIBKKG*& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::MEFODEIBKKG*&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_23_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_24(::System::Object* P0, ::System::Int32 P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_24_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_25(::System::Object* P0, ::System::Boolean P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_25_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_26(::System::Object* P0, ::System::Int64 P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_26_OFFSET))(this, P0, P1);
		}

		::System::Object* _GW_27(::System::Object* P0, ::System::Boolean P1, ::System::Object* P2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_27_OFFSET))(this, P0, P1, P2);
		}

		::System::Void _GW_28()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_28_OFFSET))(this);
		}

		::System::Void _GW_29(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_29_OFFSET))(this, P0);
		}

		::System::Void _GW_30(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_63F485AC360D389A__GW_30_OFFSET))(this, P0);
		}
	};
}
