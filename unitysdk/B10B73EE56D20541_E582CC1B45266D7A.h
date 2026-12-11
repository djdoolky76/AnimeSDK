#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541_F06D80E2CF86617B;
namespace System { class String; }

#define B10B73EE56D20541_E582CC1B45266D7A__CTOR_OFFSET UNITYSDK_OFFSET(0xA421450)

inline static constexpr unsigned int B10B73EE56D20541_E582CC1B45266D7A_TypeDefinitionIndex = 24850;

class B10B73EE56D20541_E582CC1B45266D7A : public ::System::Object
{
public:
	::B10B73EE56D20541_F06D80E2CF86617B* E9A0623BF57EBCD1; // 0x10
	::Il2CppArray<::System::String*>* F67567B42A00CE24; // 0x18
	::System::Boolean F07FCC38A54D3D9A; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 E4858B548522F42B; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_E582CC1B45266D7A__CTOR_OFFSET))(this);
	}
};
