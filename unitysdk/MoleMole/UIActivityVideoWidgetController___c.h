#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA50B80)
#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA50BC0)
#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__PLAYVIDEOFROMSTART_B__9_0_OFFSET UNITYSDK_OFFSET(0x1CA50BD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityVideoWidgetController___c_TypeDefinitionIndex = 41190;

	class UIActivityVideoWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityVideoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F0D0);
		}
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__9_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityVideoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F0D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVideoFromStart_b__9_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__PLAYVIDEOFROMSTART_B__9_0_OFFSET))(this, vp);
		}
	};
}
