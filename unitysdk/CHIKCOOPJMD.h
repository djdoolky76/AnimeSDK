#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHIKCOOPJMD_BPCCIEIOKBL_OFFSET UNITYSDK_OFFSET(0x1761DD20)
#define CHIKCOOPJMD_KFPLGDIAJDD_OFFSET UNITYSDK_OFFSET(0x1761DD70)
#define CHIKCOOPJMD_LHBIHBIHFBF_OFFSET UNITYSDK_OFFSET(0x1761DD10)
#define CHIKCOOPJMD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1761DDC0)
#define CHIKCOOPJMD_PKCEDLINHDK_OFFSET UNITYSDK_OFFSET(0x1761DD30)
#define CHIKCOOPJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1761DDB0)

inline static constexpr unsigned int CHIKCOOPJMD_TypeDefinitionIndex = 81293;

class CHIKCOOPJMD : public ::System::Object
{
public:
	::System::Int32 BBGNIPAMOOA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD__CTOR_OFFSET))(this);
	}

	::System::Boolean LHBIHBIHFBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD_LHBIHBIHFBF_OFFSET))(this);
	}

	::System::Boolean BPCCIEIOKBL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD_BPCCIEIOKBL_OFFSET))(this);
	}

	::System::Void PKCEDLINHDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD_PKCEDLINHDK_OFFSET))(this);
	}

	::System::Void KFPLGDIAJDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD_KFPLGDIAJDD_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIKCOOPJMD_MJPNJNDNLIE_OFFSET))(this);
	}
};
