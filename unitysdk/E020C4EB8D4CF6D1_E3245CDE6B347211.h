#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorMappingCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFaceUnlockCfg.h"

class E020C4EB8D4CF6D1;

#define E020C4EB8D4CF6D1_E3245CDE6B347211_EB05A1980C84988D_OFFSET UNITYSDK_OFFSET(0x9BE5870)
#define E020C4EB8D4CF6D1_E3245CDE6B347211__CTOR_OFFSET UNITYSDK_OFFSET(0x9BDBAD0)

inline static constexpr unsigned int E020C4EB8D4CF6D1_E3245CDE6B347211_TypeDefinitionIndex = 22402;

class E020C4EB8D4CF6D1_E3245CDE6B347211 : public ::System::Object
{
public:
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::ExcelData::BFaceUnlockCfg AAB764C94254A6AB; // 0x18
	::miHoYo::HYG::ExcelData::BFaceUnlockCfg E128AE965C0F86CF; // 0x28
	::miHoYo::HYG::ExcelData::BColorMappingCfg E31BA8173DC69387; // 0x38
	::miHoYo::HYG::ExcelData::BColorMappingCfg F1FD617DAB1857F2; // 0x48
	::System::Boolean B0F197FAC60D84FD; // 0x58
	::System::Boolean EEA9DBB75C6D2106; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_E3245CDE6B347211__CTOR_OFFSET))(this);
	}

	::System::Int32 EB05A1980C84988D(::System::UInt32 BD0D4300F9999B1F, ::System::UInt32 B08A9A645D8377D2)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_E3245CDE6B347211_EB05A1980C84988D_OFFSET))(this, BD0D4300F9999B1F, B08A9A645D8377D2);
	}
};
