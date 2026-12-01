#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIFADECONFIG_BEELHPCLOBN_OFFSET UNITYSDK_OFFSET(0x193F8950)
#define MOLEMOLE_UIFADECONFIG_DOONHMIOKPI_OFFSET UNITYSDK_OFFSET(0x193F87D0)
#define MOLEMOLE_UIFADECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x193F87C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFadeConfig_TypeDefinitionIndex = 53127;

	class UIFadeConfig : public ::System::Object
	{
	public:
		::System::String* fadeIn; // 0x10
		::System::String* fadeOut; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* overrideFadeInAnim; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* overrideFadeOutAnim; // 0x28
		::System::Boolean ignoreFading; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single ignoreFadeMaskDuration; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFADECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* DOONHMIOKPI(::GILMMOMHFOJ CGHIFLPNBPN)
		{
			return ((::System::String*(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFADECONFIG_DOONHMIOKPI_OFFSET))(this, CGHIFLPNBPN);
		}

		::System::String* BEELHPCLOBN(::GILMMOMHFOJ KNIJMGMHKNA)
		{
			return ((::System::String*(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFADECONFIG_BEELHPCLOBN_OFFSET))(this, KNIJMGMHKNA);
		}
	};
}
