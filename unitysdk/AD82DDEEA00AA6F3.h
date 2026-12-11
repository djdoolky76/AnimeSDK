#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

#define AD82DDEEA00AA6F3_A82340F2A573242A_OFFSET UNITYSDK_OFFSET(0xB7BD910)
#define AD82DDEEA00AA6F3_A8CF19D33D8842CB_OFFSET UNITYSDK_OFFSET(0xB7BD920)
#define AD82DDEEA00AA6F3_BD797EB3B7BAB020_OFFSET UNITYSDK_OFFSET(0xB7BD820)
#define AD82DDEEA00AA6F3_BDAA2D8C6848DB4E_OFFSET UNITYSDK_OFFSET(0xB7BD900)
#define AD82DDEEA00AA6F3__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BD8F0)

inline static constexpr unsigned int AD82DDEEA00AA6F3_TypeDefinitionIndex = 8851;

class AD82DDEEA00AA6F3 : public ::miHoYo::HYG::DataSharing::ConfigVarContext
{
public:
	::System::UInt64 F22A32D352CEE68A; // 0x40
	::System::UInt32 A772B446D3E68EC5; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD82DDEEA00AA6F3__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* BD797EB3B7BAB020()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD82DDEEA00AA6F3_BD797EB3B7BAB020_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* BDAA2D8C6848DB4E()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD82DDEEA00AA6F3_BDAA2D8C6848DB4E_OFFSET))(this);
	}

	::System::Void A82340F2A573242A(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + AD82DDEEA00AA6F3_A82340F2A573242A_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A8CF19D33D8842CB(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + AD82DDEEA00AA6F3_A8CF19D33D8842CB_OFFSET))(this, A096B8638B8E9B9C);
	}
};
