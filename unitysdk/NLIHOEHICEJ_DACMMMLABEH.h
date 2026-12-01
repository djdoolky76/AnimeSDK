#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_EMBLAFLDBBM;
namespace System { class Action; }

#define NLIHOEHICEJ_DACMMMLABEH_FOPIEDAEMPC_OFFSET UNITYSDK_OFFSET(0x137E47D0)
#define NLIHOEHICEJ_DACMMMLABEH_HJIKPGHDKLC_OFFSET UNITYSDK_OFFSET(0x137E4A10)
#define NLIHOEHICEJ_DACMMMLABEH__CTOR_OFFSET UNITYSDK_OFFSET(0x137E47C0)

inline static constexpr unsigned int NLIHOEHICEJ_DACMMMLABEH_TypeDefinitionIndex = 39382;

class NLIHOEHICEJ_DACMMMLABEH : public ::System::Object
{
public:
	::NLIHOEHICEJ_EMBLAFLDBBM* JOKIHLJDNPP; // 0x10
	::System::Action* CCGLIINOLOE; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DACMMMLABEH__CTOR_OFFSET))(this);
	}

	::System::Void FOPIEDAEMPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DACMMMLABEH_FOPIEDAEMPC_OFFSET))(this);
	}

	::System::Void HJIKPGHDKLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DACMMMLABEH_HJIKPGHDKLC_OFFSET))(this);
	}
};
