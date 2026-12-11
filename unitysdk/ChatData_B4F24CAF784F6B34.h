#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_B4F24CAF784F6B34_F2E291AF31E99262_OFFSET UNITYSDK_OFFSET(0xA186AE0)
#define CHATDATA_B4F24CAF784F6B34__CTOR_OFFSET UNITYSDK_OFFSET(0xA185E40)

inline static constexpr unsigned int ChatData_B4F24CAF784F6B34_TypeDefinitionIndex = 23996;

class ChatData_B4F24CAF784F6B34 : public ::System::Object
{
public:
	::System::String* B7B1DD6A2D7BC6EC; // 0x10
	::ChatData* BC616BB28EA26010; // 0x18
	::System::String* A2844BA7B3ADC246; // 0x20
	::System::String* FF83ADF8264D02DB; // 0x28
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x30
	::System::Boolean EF79395D89367DA9; // 0x38
	::System::Boolean BFBEA4D93BBFFAB6; // 0x39
	::System::Boolean E11A261BBA9F077C; // 0x3A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_B4F24CAF784F6B34__CTOR_OFFSET))(this);
	}

	::System::Void F2E291AF31E99262(::System::Boolean FF7ADE4F96FAC382)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_B4F24CAF784F6B34_F2E291AF31E99262_OFFSET))(this, FF7ADE4F96FAC382);
	}
};
