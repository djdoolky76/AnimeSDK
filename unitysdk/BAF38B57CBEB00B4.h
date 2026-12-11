#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

#define BAF38B57CBEB00B4_A82340F2A573242A_OFFSET UNITYSDK_OFFSET(0x9AEE660)
#define BAF38B57CBEB00B4_A8CF19D33D8842CB_OFFSET UNITYSDK_OFFSET(0x9AEE4C0)
#define BAF38B57CBEB00B4_BD797EB3B7BAB020_OFFSET UNITYSDK_OFFSET(0x9AEE5B0)
#define BAF38B57CBEB00B4_BDAA2D8C6848DB4E_OFFSET UNITYSDK_OFFSET(0x9AEE5A0)
#define BAF38B57CBEB00B4__CTOR_OFFSET UNITYSDK_OFFSET(0x9AEE4B0)

inline static constexpr unsigned int BAF38B57CBEB00B4_TypeDefinitionIndex = 2395;

class BAF38B57CBEB00B4 : public ::miHoYo::HYG::DataSharing::ConfigVarContext
{
public:
	::System::UInt32 F91819856C862CCF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAF38B57CBEB00B4__CTOR_OFFSET))(this);
	}

	::System::Void A8CF19D33D8842CB(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + BAF38B57CBEB00B4_A8CF19D33D8842CB_OFFSET))(this, A096B8638B8E9B9C);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* BDAA2D8C6848DB4E()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAF38B57CBEB00B4_BDAA2D8C6848DB4E_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* BD797EB3B7BAB020()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAF38B57CBEB00B4_BD797EB3B7BAB020_OFFSET))(this);
	}

	::System::Void A82340F2A573242A(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + BAF38B57CBEB00B4_A82340F2A573242A_OFFSET))(this, BB578268137759BE);
	}
};
