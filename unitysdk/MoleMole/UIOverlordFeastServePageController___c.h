#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KECCFLAGEFG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18682720)
#define MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18682760)
#define MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__GETGUESTDELICIOUSNESS_B__77_1_OFFSET UNITYSDK_OFFSET(0x18682770)
#define MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__GETGUESTHEALTH_B__78_1_OFFSET UNITYSDK_OFFSET(0x186827A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIOverlordFeastServePageController___c_TypeDefinitionIndex = 93518;

	class UIOverlordFeastServePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIOverlordFeastServePageController___c_TypeDefinitionIndex)->GetStaticField(0x37990);
		}
		static ::System::Func_2<::KECCFLAGEFG*, ::System::Int32>** StaticGet___9__77_1()
		{
			return (::System::Func_2<::KECCFLAGEFG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIOverlordFeastServePageController___c_TypeDefinitionIndex)->GetStaticField(0x37998);
		}
		static ::System::Func_2<::KECCFLAGEFG*, ::System::Int32>** StaticGet___9__78_1()
		{
			return (::System::Func_2<::KECCFLAGEFG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIOverlordFeastServePageController___c_TypeDefinitionIndex)->GetStaticField(0x379A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetGuestDeliciousness_b__77_1(::KECCFLAGEFG* context)
		{
			return ((::System::Int32(*)(::PVOID, ::KECCFLAGEFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__GETGUESTDELICIOUSNESS_B__77_1_OFFSET))(this, context);
		}

		::System::Int32 _GetGuestHealth_b__78_1(::KECCFLAGEFG* context)
		{
			return ((::System::Int32(*)(::PVOID, ::KECCFLAGEFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOVERLORDFEASTSERVEPAGECONTROLLER___C__GETGUESTHEALTH_B__78_1_OFFSET))(this, context);
		}
	};
}
