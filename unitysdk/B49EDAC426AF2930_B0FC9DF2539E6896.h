#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

namespace System { class String; }
namespace miHoYo::HYG { class StarExpressOrderClientData; }

#define B49EDAC426AF2930_B0FC9DF2539E6896_AAA0309473289E99_OFFSET UNITYSDK_OFFSET(0xC2805A0)
#define B49EDAC426AF2930_B0FC9DF2539E6896__CTOR_OFFSET UNITYSDK_OFFSET(0xC27B800)

inline static constexpr unsigned int B49EDAC426AF2930_B0FC9DF2539E6896_TypeDefinitionIndex = 12106;

class B49EDAC426AF2930_B0FC9DF2539E6896 : public ::System::Object
{
public:
	::miHoYo::HYG::StarExpressOrderClientData* FDAB45D7FFEA7F43; // 0x10
	::miHoYo::HYG::ExcelData::BNpcCfg B34D0D3696071AA1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_B0FC9DF2539E6896__CTOR_OFFSET))(this);
	}

	::System::String* AAA0309473289E99()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_B0FC9DF2539E6896_AAA0309473289E99_OFFSET))(this);
	}
};
