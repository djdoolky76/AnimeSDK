#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AC641AE0864AA0BD_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xCF10320)
#define AC641AE0864AA0BD_BB476EBEC3D34A1F_OFFSET UNITYSDK_OFFSET(0xCF103C0)
#define AC641AE0864AA0BD_BE27EB69B2D9379F_OFFSET UNITYSDK_OFFSET(0xCF103D0)
#define AC641AE0864AA0BD_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0xCF10470)
#define AC641AE0864AA0BD__CTOR_OFFSET UNITYSDK_OFFSET(0xCF10310)

inline static constexpr unsigned int AC641AE0864AA0BD_TypeDefinitionIndex = 16790;

class AC641AE0864AA0BD : public ::System::Object
{
public:
	::System::Boolean E2A542B56F7C7DAF; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 F82FAEF97E6A5841; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC641AE0864AA0BD__CTOR_OFFSET))(this);
	}

	::System::UInt32 BA1BA05618137D32()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC641AE0864AA0BD_BA1BA05618137D32_OFFSET))(this);
	}

	::System::Boolean BB476EBEC3D34A1F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC641AE0864AA0BD_BB476EBEC3D34A1F_OFFSET))(this);
	}

	::System::Void BE27EB69B2D9379F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC641AE0864AA0BD_BE27EB69B2D9379F_OFFSET))(this);
	}

	::System::Void FE8E216C1F191B7D(::System::UInt32 ECBB38FD90D66ED5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AC641AE0864AA0BD_FE8E216C1F191B7D_OFFSET))(this, ECBB38FD90D66ED5);
	}
};
