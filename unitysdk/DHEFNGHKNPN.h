#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBMFEDMFEOH;

#define DHEFNGHKNPN_ABHDBILJNCD_OFFSET UNITYSDK_OFFSET(0x1441DBD0)
#define DHEFNGHKNPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1441DB20)
#define DHEFNGHKNPN_EOIADCLGEOI_OFFSET UNITYSDK_OFFSET(0x1441DB70)
#define DHEFNGHKNPN_KANBPECLOGH_OFFSET UNITYSDK_OFFSET(0x1441DBE0)
#define DHEFNGHKNPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1441DAD0)

inline static constexpr unsigned int DHEFNGHKNPN_TypeDefinitionIndex = 82676;

class DHEFNGHKNPN : public ::System::Object
{
public:
	::EBMFEDMFEOH* _BKMEBKLHMHI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEFNGHKNPN__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEFNGHKNPN_DISPOSE_OFFSET))(this);
	}

	::System::Void EOIADCLGEOI(::System::UInt32 BCBJPOIBIGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHEFNGHKNPN_EOIADCLGEOI_OFFSET))(this, BCBJPOIBIGD);
	}

	::EBMFEDMFEOH* ABHDBILJNCD()
	{
		return ((::EBMFEDMFEOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEFNGHKNPN_ABHDBILJNCD_OFFSET))(this);
	}

	::System::Void KANBPECLOGH(::System::UInt32 BCBJPOIBIGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHEFNGHKNPN_KANBPECLOGH_OFFSET))(this, BCBJPOIBIGD);
	}
};
