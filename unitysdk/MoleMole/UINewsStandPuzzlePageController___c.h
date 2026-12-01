#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNHMPLGHEMO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA10CB0)
#define MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA10CF0)
#define MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__GETPERFORMID_B__34_0_OFFSET UNITYSDK_OFFSET(0x1CA10D30)
#define MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__GETPERFORMID_B__34_1_OFFSET UNITYSDK_OFFSET(0x1CA10D50)
#define MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__INITLEVELDATA_B__32_0_OFFSET UNITYSDK_OFFSET(0x1CA10D00)

namespace MoleMole
{
	inline static constexpr unsigned int UINewsStandPuzzlePageController___c_TypeDefinitionIndex = 85506;

	class UINewsStandPuzzlePageController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::CNHMPLGHEMO*, ::System::Boolean>** StaticGet___9__34_0()
		{
			return (::System::Func_2<::CNHMPLGHEMO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UINewsStandPuzzlePageController___c_TypeDefinitionIndex)->GetStaticField(0x47500);
		}
		static ::System::Func_2<::CNHMPLGHEMO*, ::System::Int32>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::CNHMPLGHEMO*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UINewsStandPuzzlePageController___c_TypeDefinitionIndex)->GetStaticField(0x47508);
		}
		static ::System::Func_2<::CNHMPLGHEMO*, ::System::Boolean>** StaticGet___9__34_1()
		{
			return (::System::Func_2<::CNHMPLGHEMO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UINewsStandPuzzlePageController___c_TypeDefinitionIndex)->GetStaticField(0x47510);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UINewsStandPuzzlePageController___c_TypeDefinitionIndex)->GetStaticField(0x47518);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitLevelData_b__32_0(::CNHMPLGHEMO* a)
		{
			return ((::System::Int32(*)(::PVOID, ::CNHMPLGHEMO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__INITLEVELDATA_B__32_0_OFFSET))(this, a);
		}

		::System::Boolean _GetPerformId_b__34_0(::CNHMPLGHEMO* a)
		{
			return ((::System::Boolean(*)(::PVOID, ::CNHMPLGHEMO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__GETPERFORMID_B__34_0_OFFSET))(this, a);
		}

		::System::Boolean _GetPerformId_b__34_1(::CNHMPLGHEMO* a)
		{
			return ((::System::Boolean(*)(::PVOID, ::CNHMPLGHEMO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDPUZZLEPAGECONTROLLER___C__GETPERFORMID_B__34_1_OFFSET))(this, a);
		}
	};
}
