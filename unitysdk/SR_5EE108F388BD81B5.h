#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SR_5EE108F388BD81B5_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x14775760)
#define SR_5EE108F388BD81B5_FORMAT_2_OFFSET UNITYSDK_OFFSET(0x1477B3D0)
#define SR_5EE108F388BD81B5_FORMAT_OFFSET UNITYSDK_OFFSET(0x1477B390)
#define SR_5EE108F388BD81B5_GETSTRING_OFFSET UNITYSDK_OFFSET(0x14775AD0)

inline static constexpr unsigned int SR_5EE108F388BD81B5_TypeDefinitionIndex = 54045;

class SR_5EE108F388BD81B5 : public ::System::Object
{
public:
	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815, ::System::Object* F0E177F4603B454D)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_5EE108F388BD81B5_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
	}

	static ::System::String* Format_1(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_5EE108F388BD81B5_FORMAT_1_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815);
	}

	static ::System::String* Format_2(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_5EE108F388BD81B5_FORMAT_2_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}

	static ::System::String* GetString(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SR_5EE108F388BD81B5_GETSTRING_OFFSET))(E72BDBB74FF9E4A2);
	}
};
