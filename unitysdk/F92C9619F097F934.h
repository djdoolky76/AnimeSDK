#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantInsectStatus.h"
#include "unitysdk/Proto/PlantNutritionStatus.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlantFruitsInfo; }

#define F92C9619F097F934__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8AD50)

inline static constexpr unsigned int F92C9619F097F934_TypeDefinitionIndex = 10124;

class F92C9619F097F934 : public ::System::Object
{
public:
	::Proto::PlantFruitsInfo* B5B1477639E91DF4; // 0x10
	::Proto::PlantNutritionStatus F28E9147BF435AD1; // 0x18
	::System::Boolean B8EBA5B7D265A701; // 0x1C
	::System::Boolean F1BFE41CBDC310E6; // 0x1D
	::System::Boolean E2699F65129F2DD8; // 0x1E
	::System::Boolean E86AA7CC44DC65BC; // 0x1F
	::System::Boolean A0286D3AA060817A; // 0x20
	::System::Byte _padding0[0x3];
	::Proto::PlantInsectStatus E94AC8349F4AC031; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F92C9619F097F934__CTOR_OFFSET))(this);
	}
};
