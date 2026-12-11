#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class WaitForSecondsInstruction; }

#define ACDE32BF09547736_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xA2F86F0)
#define ACDE32BF09547736_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0xA2F8750)
#define ACDE32BF09547736__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F87E0)

inline static constexpr unsigned int ACDE32BF09547736_TypeDefinitionIndex = 24526;

class ACDE32BF09547736 : public ::System::Object
{
public:
	::System::Collections::Generic::Stack_1<::miHoYo::HYG::WaitForSecondsInstruction*>* E9F88DA3564AE5D6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDE32BF09547736__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::WaitForSecondsInstruction* E2B444C7D1A6EE67(::System::Single B0907B37FF016B21)
	{
		return ((::miHoYo::HYG::WaitForSecondsInstruction*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACDE32BF09547736_E2B444C7D1A6EE67_OFFSET))(this, B0907B37FF016B21);
	}

	::System::Void F9614AD1CE083EEC(::miHoYo::HYG::WaitForSecondsInstruction* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WaitForSecondsInstruction*))((::PBYTE)hIl2Cpp + ACDE32BF09547736_F9614AD1CE083EEC_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
