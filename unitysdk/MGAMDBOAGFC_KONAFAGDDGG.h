#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
class PEGDCPBBFHD;
namespace System { template <typename T> class Func_1; }

#define MGAMDBOAGFC_KONAFAGDDGG_EKENCCGPCLI_OFFSET UNITYSDK_OFFSET(0x1D9F4C40)
#define MGAMDBOAGFC_KONAFAGDDGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F4C30)

inline static constexpr unsigned int MGAMDBOAGFC_KONAFAGDDGG_TypeDefinitionIndex = 60727;

class MGAMDBOAGFC_KONAFAGDDGG : public ::System::Object
{
public:
	::MGAMDBOAGFC* HLNCPHGCEDL; // 0x10
	::System::Int32 GFFMHPMPOKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_KONAFAGDDGG__CTOR_OFFSET))(this);
	}

	::PEGDCPBBFHD* EKENCCGPCLI(::PEGDCPBBFHD* EOIDIAFFBBI, ::System::Func_1<::PEGDCPBBFHD*>* JMOIFMKHPNG)
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID, ::PEGDCPBBFHD*, ::System::Func_1<::PEGDCPBBFHD*>*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_KONAFAGDDGG_EKENCCGPCLI_OFFSET))(this, EOIDIAFFBBI, JMOIFMKHPNG);
	}
};
