#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BD1C6708EEE32D23__CTOR_OFFSET UNITYSDK_OFFSET(0xBF25B20)

inline static constexpr unsigned int BD1C6708EEE32D23_TypeDefinitionIndex = 11138;

class BD1C6708EEE32D23 : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* F07B6055D5A1CF3E; // 0x10
	::System::Int32 E4BB7C78EC4175C1; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double FB014065E55472C3; // 0x20
	::System::UInt64 FACD45542242DFC4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD1C6708EEE32D23__CTOR_OFFSET))(this);
	}
};
