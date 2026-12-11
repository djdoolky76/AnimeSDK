#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }

#define SR_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x14357360)
#define SR_FORMAT_2_OFFSET UNITYSDK_OFFSET(0x1433F540)
#define SR_FORMAT_3_OFFSET UNITYSDK_OFFSET(0x143573A0)
#define SR_FORMAT_OFFSET UNITYSDK_OFFSET(0x14357300)
#define SR_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x14357340)
#define SR_GETSTRING_1_OFFSET UNITYSDK_OFFSET(0x143572F0)
#define SR_GETSTRING_2_OFFSET UNITYSDK_OFFSET(0x14357350)
#define SR_GETSTRING_OFFSET UNITYSDK_OFFSET(0x143572D0)

inline static constexpr unsigned int SR_TypeDefinitionIndex = 43088;

class SR : public ::System::Object
{
public:
	static ::System::String* GetString(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_GETSTRING_OFFSET))(E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
	}

	static ::System::String* GetString_1(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::Globalization::CultureInfo*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_GETSTRING_1_OFFSET))(B098E1F4900EE37A, E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
	}

	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815, ::System::Object* F0E177F4603B454D)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
	}

	static ::System::String* GetResourceString(::System::String* B672955B96487E21)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SR_GETRESOURCESTRING_OFFSET))(B672955B96487E21);
	}

	static ::System::String* GetString_2(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SR_GETSTRING_2_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::String* Format_1(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_FORMAT_1_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}

	static ::System::String* Format_2(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_FORMAT_2_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815);
	}

	static ::System::String* Format_3(::System::String* EA4516630DF2A736, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_FORMAT_3_OFFSET))(EA4516630DF2A736, B16B01AD73B7A9C7);
	}
};
