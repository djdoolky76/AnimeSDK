#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class HDFGGNIBNAO;
class OFIKNGFFHBL;

#define HDFGGNIBNAO_HHLHOBLOAFH_OPADHIGEJHP_OFFSET UNITYSDK_OFFSET(0x1461D7F0)
#define HDFGGNIBNAO_HHLHOBLOAFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1461D7E0)

inline static constexpr unsigned int HDFGGNIBNAO_HHLHOBLOAFH_TypeDefinitionIndex = 46029;

class HDFGGNIBNAO_HHLHOBLOAFH : public ::System::Object
{
public:
	::HDFGGNIBNAO* FNBOEMNMCMG; // 0x10
	::OFIKNGFFHBL* BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFGGNIBNAO_HHLHOBLOAFH__CTOR_OFFSET))(this);
	}

	::System::Void OPADHIGEJHP(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + HDFGGNIBNAO_HHLHOBLOAFH_OPADHIGEJHP_OFFSET))(this, DCFGPKLKLCF);
	}
};
