#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC_KONAFAGDDGG;
class PEGDCPBBFHD;
namespace System { template <typename T> class Func_1; }

#define MGAMDBOAGFC_EGJJPIOOPLI_KLFJNCNLBEO_OFFSET UNITYSDK_OFFSET(0x1275B950)
#define MGAMDBOAGFC_EGJJPIOOPLI_OOPECHDDCMM_OFFSET UNITYSDK_OFFSET(0x1275B9B0)
#define MGAMDBOAGFC_EGJJPIOOPLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1275B940)

inline static constexpr unsigned int MGAMDBOAGFC_EGJJPIOOPLI_TypeDefinitionIndex = 60734;

class MGAMDBOAGFC_EGJJPIOOPLI : public ::System::Object
{
public:
	::MGAMDBOAGFC_KONAFAGDDGG* JOKIHLJDNPP; // 0x10
	::System::Func_1<::PEGDCPBBFHD*>* JMOIFMKHPNG; // 0x18
	::System::Int32 ABMHMAOPJDI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EGJJPIOOPLI__CTOR_OFFSET))(this);
	}

	::System::Void KLFJNCNLBEO(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EGJJPIOOPLI_KLFJNCNLBEO_OFFSET))(this, ONFHHJELJBN);
	}

	::PEGDCPBBFHD* OOPECHDDCMM()
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EGJJPIOOPLI_OOPECHDDCMM_OFFSET))(this);
	}
};
