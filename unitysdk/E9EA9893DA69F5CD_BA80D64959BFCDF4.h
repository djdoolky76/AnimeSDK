#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }

#define E9EA9893DA69F5CD_BA80D64959BFCDF4_B70428A29AC422E1_OFFSET UNITYSDK_OFFSET(0xC771240)
#define E9EA9893DA69F5CD_BA80D64959BFCDF4__CTOR_OFFSET UNITYSDK_OFFSET(0xC7711A0)

inline static constexpr unsigned int E9EA9893DA69F5CD_BA80D64959BFCDF4_TypeDefinitionIndex = 14112;

class E9EA9893DA69F5CD_BA80D64959BFCDF4 : public ::System::Object
{
public:
	::Newtonsoft::Json::JsonSerializerSettings* B3518DD64B90A879; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_BA80D64959BFCDF4__CTOR_OFFSET))(this);
	}

	::Newtonsoft::Json::JsonSerializerSettings* B70428A29AC422E1()
	{
		return ((::Newtonsoft::Json::JsonSerializerSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_BA80D64959BFCDF4_B70428A29AC422E1_OFFSET))(this);
	}
};
