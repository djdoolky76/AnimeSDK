#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E07DA89FB8DE6B0D;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DialogCfg; }

#define E07DA89FB8DE6B0D_A699D899C7ACDE92_B520F4FA8A7E0CE0_OFFSET UNITYSDK_OFFSET(0xC4A5950)
#define E07DA89FB8DE6B0D_A699D899C7ACDE92__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A5930)

inline static constexpr unsigned int E07DA89FB8DE6B0D_A699D899C7ACDE92_TypeDefinitionIndex = 13055;

class E07DA89FB8DE6B0D_A699D899C7ACDE92 : public ::System::Object
{
public:
	::E07DA89FB8DE6B0D* BC616BB28EA26010; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* EC62150CC17BCF2C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_A699D899C7ACDE92__CTOR_OFFSET))(this);
	}

	::System::Void B520F4FA8A7E0CE0(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_A699D899C7ACDE92_B520F4FA8A7E0CE0_OFFSET))(this, B43ACA30C7AD4716);
	}
};
