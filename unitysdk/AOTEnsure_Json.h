#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOTENSURE_JSON__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFDF070)

inline static constexpr unsigned int AOTEnsure_Json_TypeDefinitionIndex = 1263;

class AOTEnsure_Json : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOTENSURE_JSON__CCTOR_OFFSET))();
	}
};
