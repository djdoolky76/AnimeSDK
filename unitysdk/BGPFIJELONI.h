#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BGPFIJELONI_DBAFLFLPBBB_OFFSET UNITYSDK_OFFSET(0x1845C0D0)
#define BGPFIJELONI__CTOR_OFFSET UNITYSDK_OFFSET(0x1845C0C0)

inline static constexpr unsigned int BGPFIJELONI_TypeDefinitionIndex = 66945;

class BGPFIJELONI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI__CTOR_OFFSET))(this);
	}

	static ::System::Boolean DBAFLFLPBBB(::System::Boolean MHHJLIDLELA, ::System::Boolean NABPDPJAMOC)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BGPFIJELONI_DBAFLFLPBBB_OFFSET))(MHHJLIDLELA, NABPDPJAMOC);
	}
};
