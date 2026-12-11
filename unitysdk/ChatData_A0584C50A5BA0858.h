#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatRecord;
namespace System { class String; }

#define CHATDATA_A0584C50A5BA0858_E523F8C46050B296_OFFSET UNITYSDK_OFFSET(0xA1882A0)
#define CHATDATA_A0584C50A5BA0858__CTOR_OFFSET UNITYSDK_OFFSET(0xA17B9E0)

inline static constexpr unsigned int ChatData_A0584C50A5BA0858_TypeDefinitionIndex = 24011;

class ChatData_A0584C50A5BA0858 : public ::System::Object
{
public:
	::ChatRecord* F9C291AAA6D3D08C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_A0584C50A5BA0858__CTOR_OFFSET))(this);
	}

	::System::Void E523F8C46050B296(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_A0584C50A5BA0858_E523F8C46050B296_OFFSET))(this, EE796DED5AB247FA);
	}
};
