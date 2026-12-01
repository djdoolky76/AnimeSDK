#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBBOCHAODGC;
class PPNGGGNNEHC;

#define DBBOCHAODGC_LNANLGKHBPH_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x15B9C150)
#define DBBOCHAODGC_LNANLGKHBPH_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x15B9C180)
#define DBBOCHAODGC_LNANLGKHBPH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9C140)

inline static constexpr unsigned int DBBOCHAODGC_LNANLGKHBPH_TypeDefinitionIndex = 82050;

class DBBOCHAODGC_LNANLGKHBPH : public ::System::Object
{
public:
	::PPNGGGNNEHC* HBJOMBHDEDL; // 0x10
	::DBBOCHAODGC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBOCHAODGC_LNANLGKHBPH__CTOR_OFFSET))(this);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBOCHAODGC_LNANLGKHBPH_KDOAFAFDFIF_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBOCHAODGC_LNANLGKHBPH_NANPIPOJLPI_OFFSET))(this);
	}
};
