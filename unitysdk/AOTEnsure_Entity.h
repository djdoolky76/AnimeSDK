#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOTENSURE_ENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBE1F90)

inline static constexpr unsigned int AOTEnsure_Entity_TypeDefinitionIndex = 10298;

class AOTEnsure_Entity : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOTENSURE_ENTITY__CCTOR_OFFSET))();
	}
};
