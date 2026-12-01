#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;

#define JFGEOGMHDOA_NCAGANIGMFJ_LHIKELMCEEB_OFFSET UNITYSDK_OFFSET(0x1486E400)
#define JFGEOGMHDOA_NCAGANIGMFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1486E3F0)

inline static constexpr unsigned int JFGEOGMHDOA_NCAGANIGMFJ_TypeDefinitionIndex = 41578;

class JFGEOGMHDOA_NCAGANIGMFJ : public ::System::Object
{
public:
	::NLIHOEHICEJ* HFPALBLPPOO; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGEOGMHDOA_NCAGANIGMFJ__CTOR_OFFSET))(this);
	}

	::System::Void LHIKELMCEEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGEOGMHDOA_NCAGANIGMFJ_LHIKELMCEEB_OFFSET))(this);
	}
};
