#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class WaitUntilInstruction; }

#define F49D219BBF1A5C79_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xD4AB830)
#define F49D219BBF1A5C79_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0xD4AB880)
#define F49D219BBF1A5C79__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB7D0)

inline static constexpr unsigned int F49D219BBF1A5C79_TypeDefinitionIndex = 18711;

class F49D219BBF1A5C79 : public ::System::Object
{
public:
	::System::Collections::Generic::Stack_1<::miHoYo::HYG::WaitUntilInstruction*>* E9F88DA3564AE5D6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49D219BBF1A5C79__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::WaitUntilInstruction* E2B444C7D1A6EE67(::System::Func_1<::System::Boolean>* FC0AE0B88C06C2F9)
	{
		return ((::miHoYo::HYG::WaitUntilInstruction*(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F49D219BBF1A5C79_E2B444C7D1A6EE67_OFFSET))(this, FC0AE0B88C06C2F9);
	}

	::System::Void F9614AD1CE083EEC(::miHoYo::HYG::WaitUntilInstruction* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WaitUntilInstruction*))((::PBYTE)hIl2Cpp + F49D219BBF1A5C79_F9614AD1CE083EEC_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
