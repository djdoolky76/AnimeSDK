#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F1CBA4A2BA812E76_B32D8C13CBC892C0_OFFSET UNITYSDK_OFFSET(0xCDEB680)
#define F1CBA4A2BA812E76_EACBAE693E602DB0_OFFSET UNITYSDK_OFFSET(0xCDEB8D0)

inline static constexpr unsigned int F1CBA4A2BA812E76_TypeDefinitionIndex = 16342;

class F1CBA4A2BA812E76 : public ::System::Object
{
public:
	// static const ::System::String* A074CFC33F4D1718; // 0x0

	static ::System::String* B32D8C13CBC892C0(::System::String* F3750C4E81B54C2E, ::System::String* B03A2CA4485736E4)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F1CBA4A2BA812E76_B32D8C13CBC892C0_OFFSET))(F3750C4E81B54C2E, B03A2CA4485736E4);
	}

	static ::System::Boolean EACBAE693E602DB0(::System::String* FB6E79E8961B6D8E, ::System::Boolean E0CC4FF3C00AE57C, ::System::String*& AC242A13A526FAE6)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + F1CBA4A2BA812E76_EACBAE693E602DB0_OFFSET))(FB6E79E8961B6D8E, E0CC4FF3C00AE57C, AC242A13A526FAE6);
	}
};
