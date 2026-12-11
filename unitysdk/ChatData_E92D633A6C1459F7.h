#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

class ChatRecord;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_E92D633A6C1459F7_E2782EA1057AD635_OFFSET UNITYSDK_OFFSET(0xA187960)
#define CHATDATA_E92D633A6C1459F7__CTOR_OFFSET UNITYSDK_OFFSET(0xA182220)

inline static constexpr unsigned int ChatData_E92D633A6C1459F7_TypeDefinitionIndex = 24006;

class ChatData_E92D633A6C1459F7 : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x10
	::ChatRecord* F9C291AAA6D3D08C; // 0x18
	::System::Int64 A4C9D17BDF4417E3; // 0x20
	::Proto::LanguageType AC1ED675BBBAD217; // 0x28
	::System::UInt32 EA4571B110FCB982; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_E92D633A6C1459F7__CTOR_OFFSET))(this);
	}

	::System::Void E2782EA1057AD635(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_E92D633A6C1459F7_E2782EA1057AD635_OFFSET))(this, EE796DED5AB247FA);
	}
};
