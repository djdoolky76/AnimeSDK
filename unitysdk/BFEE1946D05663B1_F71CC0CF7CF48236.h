#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BFEE1946D05663B1;

#define BFEE1946D05663B1_F71CC0CF7CF48236_B1D88051DAFC58E9_OFFSET UNITYSDK_OFFSET(0xAAA3400)
#define BFEE1946D05663B1_F71CC0CF7CF48236__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA3110)

inline static constexpr unsigned int BFEE1946D05663B1_F71CC0CF7CF48236_TypeDefinitionIndex = 3999;

class BFEE1946D05663B1_F71CC0CF7CF48236 : public ::System::Object
{
public:
	::BFEE1946D05663B1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEE1946D05663B1_F71CC0CF7CF48236__CTOR_OFFSET))(this);
	}

	::System::Void B1D88051DAFC58E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEE1946D05663B1_F71CC0CF7CF48236_B1D88051DAFC58E9_OFFSET))(this);
	}
};
