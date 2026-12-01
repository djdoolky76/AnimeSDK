#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPJKMAGHPPF;
class HPJKMAGHPPF_KGBKDBFOBGH;

#define HPJKMAGHPPF_FCNLFDCEAMK_NFDILDDNMGA_OFFSET UNITYSDK_OFFSET(0x15CB4DC0)
#define HPJKMAGHPPF_FCNLFDCEAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB4DB0)

inline static constexpr unsigned int HPJKMAGHPPF_FCNLFDCEAMK_TypeDefinitionIndex = 55589;

class HPJKMAGHPPF_FCNLFDCEAMK : public ::System::Object
{
public:
	::HPJKMAGHPPF* FNBOEMNMCMG; // 0x10
	::HPJKMAGHPPF_KGBKDBFOBGH* HKLOICOGMLM; // 0x18
	::System::Boolean CAOOBDFDDKP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_FCNLFDCEAMK__CTOR_OFFSET))(this);
	}

	::System::Boolean NFDILDDNMGA(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_FCNLFDCEAMK_NFDILDDNMGA_OFFSET))(this, NPEBDKCKMOI);
	}
};
