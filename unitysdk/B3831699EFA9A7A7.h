#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class WaitForFramesInstruction; }

#define B3831699EFA9A7A7_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xCF5B6F0)
#define B3831699EFA9A7A7_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0xCF5B740)
#define B3831699EFA9A7A7__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B7D0)

inline static constexpr unsigned int B3831699EFA9A7A7_TypeDefinitionIndex = 16894;

class B3831699EFA9A7A7 : public ::System::Object
{
public:
	::System::Collections::Generic::Stack_1<::miHoYo::HYG::WaitForFramesInstruction*>* E9F88DA3564AE5D6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3831699EFA9A7A7__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::WaitForFramesInstruction* E2B444C7D1A6EE67(::System::Int32 F0A5754B0371C936)
	{
		return ((::miHoYo::HYG::WaitForFramesInstruction*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B3831699EFA9A7A7_E2B444C7D1A6EE67_OFFSET))(this, F0A5754B0371C936);
	}

	::System::Void F9614AD1CE083EEC(::miHoYo::HYG::WaitForFramesInstruction* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WaitForFramesInstruction*))((::PBYTE)hIl2Cpp + B3831699EFA9A7A7_F9614AD1CE083EEC_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
