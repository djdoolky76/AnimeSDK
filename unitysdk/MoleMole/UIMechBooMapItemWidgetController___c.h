#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18662FC0)
#define MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18663000)
#define MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__INITITEMVIEW_B__11_0_OFFSET UNITYSDK_OFFSET(0x18663010)

namespace MoleMole
{
	inline static constexpr unsigned int UIMechBooMapItemWidgetController___c_TypeDefinitionIndex = 47885;

	class UIMechBooMapItemWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMechBooMapItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44E40);
		}
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__11_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIMechBooMapItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44E48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _InitItemView_b__11_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOMAPITEMWIDGETCONTROLLER___C__INITITEMVIEW_B__11_0_OFFSET))(this, vp);
		}
	};
}
