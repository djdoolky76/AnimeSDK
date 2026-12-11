#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define B10B73EE56D20541_F06D80E2CF86617B_E5E4A0C44C6D3826_OFFSET UNITYSDK_OFFSET(0xA421150)
#define B10B73EE56D20541_F06D80E2CF86617B__CTOR_OFFSET UNITYSDK_OFFSET(0xA420630)

inline static constexpr unsigned int B10B73EE56D20541_F06D80E2CF86617B_TypeDefinitionIndex = 24849;

class B10B73EE56D20541_F06D80E2CF86617B : public ::System::Object
{
public:
	::B10B73EE56D20541* BC616BB28EA26010; // 0x10
	::System::Action_1<::Il2CppArray<::System::String*>*>* EF174816267C8F35; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_F06D80E2CF86617B__CTOR_OFFSET))(this);
	}

	::System::Void E5E4A0C44C6D3826(::System::Collections::Generic::IReadOnlyList_1<::Il2CppArray<::System::Byte>*>* AA8D0BD77C6F2136)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_F06D80E2CF86617B_E5E4A0C44C6D3826_OFFSET))(this, AA8D0BD77C6F2136);
	}
};
