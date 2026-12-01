#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PMPIIGOBDDB_JLIHDABMDNH_ABEDMNJKFND_OFFSET UNITYSDK_OFFSET(0x1E17F640)
#define PMPIIGOBDDB_JLIHDABMDNH_NNGHAMJPFLM_OFFSET UNITYSDK_OFFSET(0x1E17F630)
#define PMPIIGOBDDB_JLIHDABMDNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E17F620)

inline static constexpr unsigned int PMPIIGOBDDB_JLIHDABMDNH_TypeDefinitionIndex = 42310;

class PMPIIGOBDDB_JLIHDABMDNH : public ::System::Object
{
public:
	::System::Boolean FFLPLDFOGID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_JLIHDABMDNH__CTOR_OFFSET))(this);
	}

	::System::Boolean NNGHAMJPFLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_JLIHDABMDNH_NNGHAMJPFLM_OFFSET))(this);
	}

	::System::Void ABEDMNJKFND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_JLIHDABMDNH_ABEDMNJKFND_OFFSET))(this);
	}
};
