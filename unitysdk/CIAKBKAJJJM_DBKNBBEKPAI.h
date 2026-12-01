#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIAKBKAJJJM;
class FNNGPGNPAME;

#define CIAKBKAJJJM_DBKNBBEKPAI_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x1B59AB30)
#define CIAKBKAJJJM_DBKNBBEKPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B59AB20)

inline static constexpr unsigned int CIAKBKAJJJM_DBKNBBEKPAI_TypeDefinitionIndex = 87906;

class CIAKBKAJJJM_DBKNBBEKPAI : public ::System::Object
{
public:
	::CIAKBKAJJJM* FNBOEMNMCMG; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAKBKAJJJM_DBKNBBEKPAI__CTOR_OFFSET))(this);
	}

	::System::Void EIBPCNHKOGD(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CIAKBKAJJJM_DBKNBBEKPAI_EIBPCNHKOGD_OFFSET))(this, DCFGPKLKLCF);
	}
};
