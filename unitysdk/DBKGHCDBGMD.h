#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
class PJPPLJDJMCI;

#define DBKGHCDBGMD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16F76EB0)
#define DBKGHCDBGMD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16F76E20)
#define DBKGHCDBGMD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16F76F50)
#define DBKGHCDBGMD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16F76D20)
#define DBKGHCDBGMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F76DA0)
#define DBKGHCDBGMD__CTOR_OFFSET UNITYSDK_OFFSET(0x16F76E10)

inline static constexpr unsigned int DBKGHCDBGMD_TypeDefinitionIndex = 63534;

class DBKGHCDBGMD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xBE; // 0x0
	::PJPPLJDJMCI* ILEDBPEHOIK; // 0x20
	::GKMDNEFCPIN* GPNGAJHEPEC; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBKGHCDBGMD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKGHCDBGMD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKGHCDBGMD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKGHCDBGMD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKGHCDBGMD_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKGHCDBGMD_KNGGFBIANFE_OFFSET))(this);
	}
};
