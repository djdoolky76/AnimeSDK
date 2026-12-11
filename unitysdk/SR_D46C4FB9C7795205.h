#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }

#define SR_D46C4FB9C7795205_GETSTRING_1_OFFSET UNITYSDK_OFFSET(0x147ED7A0)
#define SR_D46C4FB9C7795205_GETSTRING_OFFSET UNITYSDK_OFFSET(0x147ED780)

inline static constexpr unsigned int SR_D46C4FB9C7795205_TypeDefinitionIndex = 50664;

class SR_D46C4FB9C7795205 : public ::System::Object
{
public:
	static ::System::String* GetString(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_D46C4FB9C7795205_GETSTRING_OFFSET))(E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
	}

	static ::System::String* GetString_1(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::Globalization::CultureInfo*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_D46C4FB9C7795205_GETSTRING_1_OFFSET))(B098E1F4900EE37A, E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
	}
};
