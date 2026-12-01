#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLGFOCOJINP;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12B479B0)
#define MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12B479F0)
#define MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__REFRESHVIEW_B__8_0_OFFSET UNITYSDK_OFFSET(0x12B47A00)

namespace MoleMole
{
	inline static constexpr unsigned int UITowerDefenseBangbooPageController___c_TypeDefinitionIndex = 87280;

	class UITowerDefenseBangbooPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::FLGFOCOJINP*>** StaticGet___9__8_0()
		{
			return (::System::Comparison_1<::FLGFOCOJINP*>**)Il2CppClass::FromTypeDefinitionIndex(UITowerDefenseBangbooPageController___c_TypeDefinitionIndex)->GetStaticField(0x450D0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UITowerDefenseBangbooPageController___c_TypeDefinitionIndex)->GetStaticField(0x450D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshView_b__8_0(::FLGFOCOJINP* a, ::FLGFOCOJINP* b)
		{
			return ((::System::Int32(*)(::PVOID, ::FLGFOCOJINP*, ::FLGFOCOJINP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEBANGBOOPAGECONTROLLER___C__REFRESHVIEW_B__8_0_OFFSET))(this, a, b);
		}
	};
}
