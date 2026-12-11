#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SR_DA84E9B47C1D3FAE_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x1457DED0)
#define SR_DA84E9B47C1D3FAE_FORMAT_2_OFFSET UNITYSDK_OFFSET(0x1457DF50)
#define SR_DA84E9B47C1D3FAE_FORMAT_3_OFFSET UNITYSDK_OFFSET(0x1457DF70)
#define SR_DA84E9B47C1D3FAE_FORMAT_OFFSET UNITYSDK_OFFSET(0x1457DE80)
#define SR_DA84E9B47C1D3FAE_GETSTRING_OFFSET UNITYSDK_OFFSET(0x14558890)

inline static constexpr unsigned int SR_DA84E9B47C1D3FAE_TypeDefinitionIndex = 54832;

class SR_DA84E9B47C1D3FAE : public ::System::Object
{
public:
	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_DA84E9B47C1D3FAE_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815);
	}

	static ::System::String* Format_1(::System::String* EA4516630DF2A736, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SR_DA84E9B47C1D3FAE_FORMAT_1_OFFSET))(EA4516630DF2A736, B16B01AD73B7A9C7);
	}

	static ::System::String* Format_2(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_DA84E9B47C1D3FAE_FORMAT_2_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}

	static ::System::String* GetString(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SR_DA84E9B47C1D3FAE_GETSTRING_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::String* Format_3(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815, ::System::Object* F0E177F4603B454D)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_DA84E9B47C1D3FAE_FORMAT_3_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
	}
};
