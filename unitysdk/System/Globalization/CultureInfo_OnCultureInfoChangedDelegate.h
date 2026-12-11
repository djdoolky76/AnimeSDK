#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_GLOBALIZATION_CULTUREINFO_ONCULTUREINFOCHANGEDDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x141CF9C0)
#define SYSTEM_GLOBALIZATION_CULTUREINFO_ONCULTUREINFOCHANGEDDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x141CF950)

namespace System::Globalization
{
	inline static constexpr unsigned int CultureInfo_OnCultureInfoChangedDelegate_TypeDefinitionIndex = 42058;

	class CultureInfo_OnCultureInfoChangedDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREINFO_ONCULTUREINFOCHANGEDDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* F4D425C4C953716C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREINFO_ONCULTUREINFOCHANGEDDELEGATE_INVOKE_OFFSET))(this, F4D425C4C953716C);
		}
	};
}
