#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B31CAF0)
#define MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B31CB30)
#define MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__PLAYVIDEOFROMSTART_B__8_0_OFFSET UNITYSDK_OFFSET(0x1B31CB40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityVideoDetailPopWindowController___c_TypeDefinitionIndex = 68601;

	class UIActivityVideoDetailPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityVideoDetailPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37360);
		}
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__8_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityVideoDetailPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37368);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVideoFromStart_b__8_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEODETAILPOPWINDOWCONTROLLER___C__PLAYVIDEOFROMSTART_B__8_0_OFFSET))(this, vp);
		}
	};
}
