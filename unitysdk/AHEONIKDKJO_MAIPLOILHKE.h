#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHEONIKDKJO_DEAGLHLJNKJ;

#define AHEONIKDKJO_MAIPLOILHKE_OCLCGBKNDGC_OFFSET UNITYSDK_OFFSET(0x18D863B0)
#define AHEONIKDKJO_MAIPLOILHKE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D863A0)

inline static constexpr unsigned int AHEONIKDKJO_MAIPLOILHKE_TypeDefinitionIndex = 93719;

class AHEONIKDKJO_MAIPLOILHKE : public ::System::Object
{
public:
	::AHEONIKDKJO_DEAGLHLJNKJ* CICIIDKONDF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEONIKDKJO_MAIPLOILHKE__CTOR_OFFSET))(this);
	}

	::System::Void OCLCGBKNDGC(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHEONIKDKJO_MAIPLOILHKE_OCLCGBKNDGC_OFFSET))(this, OOFOCBNMLHG);
	}
};
