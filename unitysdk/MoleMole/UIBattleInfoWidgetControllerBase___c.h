#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19453D00)
#define MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19453D40)
#define MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__INTERNALREFRESHVIEW_B__24_0_OFFSET UNITYSDK_OFFSET(0x19453D50)

namespace MoleMole
{
	inline static constexpr unsigned int UIBattleInfoWidgetControllerBase___c_TypeDefinitionIndex = 45581;

	class UIBattleInfoWidgetControllerBase___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBattleInfoWidgetControllerBase___c_TypeDefinitionIndex)->GetStaticField(0x4E350);
		}
		static ::System::Func_2<::JNHKEENAHLC*, ::System::Boolean>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::JNHKEENAHLC*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIBattleInfoWidgetControllerBase___c_TypeDefinitionIndex)->GetStaticField(0x4E358);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _InternalRefreshView_b__24_0(::JNHKEENAHLC* t)
		{
			return ((::System::Boolean(*)(::PVOID, ::JNHKEENAHLC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEINFOWIDGETCONTROLLERBASE___C__INTERNALREFRESHVIEW_B__24_0_OFFSET))(this, t);
		}
	};
}
