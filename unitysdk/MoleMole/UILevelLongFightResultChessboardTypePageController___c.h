#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BF1C3F0)
#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF1C430)
#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONSHOW_B__13_2_OFFSET UNITYSDK_OFFSET(0x1BF1C440)
#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONSHOW_B__13_3_OFFSET UNITYSDK_OFFSET(0x1BF1C450)
#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONUIINIT_B__20_0_OFFSET UNITYSDK_OFFSET(0x1BF1C460)
#define MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONUIINIT_B__20_1_OFFSET UNITYSDK_OFFSET(0x1BF1C490)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex = 55407;

	class UILevelLongFightResultChessboardTypePageController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>** StaticGet___9__20_0()
		{
			return (::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex)->GetStaticField(0x4BE80);
		}
		static ::System::Action** StaticGet___9__13_2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex)->GetStaticField(0x4BE88);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex)->GetStaticField(0x4BE90);
		}
		static ::System::Action** StaticGet___9__13_3()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex)->GetStaticField(0x4BE98);
		}
		static ::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>** StaticGet___9__20_1()
		{
			return (::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UILevelLongFightResultChessboardTypePageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnShow_b__13_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONSHOW_B__13_2_OFFSET))(this);
		}

		::System::Void _OnShow_b__13_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONSHOW_B__13_3_OFFSET))(this);
		}

		::System::Boolean _OnUIInit_b__20_0(::LLCDNGJDBDO* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONUIINIT_B__20_0_OFFSET))(this, item);
		}

		::System::Boolean _OnUIInit_b__20_1(::LLCDNGJDBDO* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELLONGFIGHTRESULTCHESSBOARDTYPEPAGECONTROLLER___C__ONUIINIT_B__20_1_OFFSET))(this, item);
		}
	};
}
