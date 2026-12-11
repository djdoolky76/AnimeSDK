#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class MiHoYoSDKWebView; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }

#define MIHOYO_SDK_DELEGATEREGISTER___C__DISPLAYCLASS1_2__CTOR_OFFSET UNITYSDK_OFFSET(0x84ECC40)
#define MIHOYO_SDK_DELEGATEREGISTER___C__DISPLAYCLASS1_2__REGISTERWEBFUNC_B__44_OFFSET UNITYSDK_OFFSET(0x84EFA40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int DelegateRegister___c__DisplayClass1_2_TypeDefinitionIndex = 46806;

	class DelegateRegister___c__DisplayClass1_2 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Web* web; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DELEGATEREGISTER___C__DISPLAYCLASS1_2__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterWebFunc_b__44(::MiHoYo::SDK::MiHoYoSDKWebView* FA30CB9475971A48, ::System::String* F5A00129B31EBC0C, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DELEGATEREGISTER___C__DISPLAYCLASS1_2__REGISTERWEBFUNC_B__44_OFFSET))(this, FA30CB9475971A48, F5A00129B31EBC0C, A24737F408AC5048, F09C4FCB7F1F4F7F);
		}
	};
}
