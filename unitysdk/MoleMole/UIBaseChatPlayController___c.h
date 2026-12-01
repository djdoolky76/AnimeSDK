#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class EIGMKIAJGMI;
namespace System { template <typename T1, typename T2> class Converter_2; }

#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA6B6F0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA6B730)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__RESTOREPLAYERACCESSORY_B__69_0_OFFSET UNITYSDK_OFFSET(0x1CA6B780)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__SETPLAYERACCESSORY_B__68_0_OFFSET UNITYSDK_OFFSET(0x1CA6B740)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__SETPLAYERACCESSORY_B__68_1_OFFSET UNITYSDK_OFFSET(0x1CA6B760)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseChatPlayController___c_TypeDefinitionIndex = 78773;

	class UIBaseChatPlayController___c : public ::System::Object
	{
	public:
		static ::System::Converter_2<::EIGMKIAJGMI*, ::System::Int32>** StaticGet___9__68_1()
		{
			return (::System::Converter_2<::EIGMKIAJGMI*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBaseChatPlayController___c_TypeDefinitionIndex)->GetStaticField(0x52500);
		}
		static ::System::Converter_2<::EIGMKIAJGMI*, ::System::Int32>** StaticGet___9__69_0()
		{
			return (::System::Converter_2<::EIGMKIAJGMI*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBaseChatPlayController___c_TypeDefinitionIndex)->GetStaticField(0x52508);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBaseChatPlayController___c_TypeDefinitionIndex)->GetStaticField(0x52510);
		}
		static ::System::Converter_2<::EIGMKIAJGMI*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>** StaticGet___9__68_0()
		{
			return (::System::Converter_2<::EIGMKIAJGMI*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(UIBaseChatPlayController___c_TypeDefinitionIndex)->GetStaticField(0x52518);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> _SetPlayerAccessory_b__68_0(::EIGMKIAJGMI* x)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__SETPLAYERACCESSORY_B__68_0_OFFSET))(this, x);
		}

		::System::Int32 _SetPlayerAccessory_b__68_1(::EIGMKIAJGMI* x)
		{
			return ((::System::Int32(*)(::PVOID, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__SETPLAYERACCESSORY_B__68_1_OFFSET))(this, x);
		}

		::System::Int32 _RestorePlayerAccessory_b__69_0(::EIGMKIAJGMI* x)
		{
			return ((::System::Int32(*)(::PVOID, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__RESTOREPLAYERACCESSORY_B__69_0_OFFSET))(this, x);
		}
	};
}
