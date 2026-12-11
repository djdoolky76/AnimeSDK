#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class AFD68C11D64DA530;
class LockSharedInfo;
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define AFD68C11D64DA530_F18097ECE14548B5_EA7329623FFD9C1A_OFFSET UNITYSDK_OFFSET(0xC889580)
#define AFD68C11D64DA530_F18097ECE14548B5__CTOR_OFFSET UNITYSDK_OFFSET(0xC887A80)

inline static constexpr unsigned int AFD68C11D64DA530_F18097ECE14548B5_TypeDefinitionIndex = 14649;

class AFD68C11D64DA530_F18097ECE14548B5 : public ::System::Object
{
public:
	::System::ValueTuple_2<::LockSharedInfo*, ::miHoYo::HYG::Priority::PriorityInfoBase*> F164B455A7EEFE8D; // 0x10
	::System::Byte _padding0[0x8];
	::AFD68C11D64DA530* BC616BB28EA26010; // 0x20
	::LockSharedInfo* B3024CD6CFE45067; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_F18097ECE14548B5__CTOR_OFFSET))(this);
	}

	::System::Void EA7329623FFD9C1A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_F18097ECE14548B5_EA7329623FFD9C1A_OFFSET))(this);
	}
};
