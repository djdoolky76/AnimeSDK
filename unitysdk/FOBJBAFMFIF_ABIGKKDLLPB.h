#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHDMHNAOFKP;

#define FOBJBAFMFIF_ABIGKKDLLPB_DNFOFEDDBEJ_OFFSET UNITYSDK_OFFSET(0x151B7090)
#define FOBJBAFMFIF_ABIGKKDLLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x151B7080)

inline static constexpr unsigned int FOBJBAFMFIF_ABIGKKDLLPB_TypeDefinitionIndex = 86484;

class FOBJBAFMFIF_ABIGKKDLLPB : public ::System::Object
{
public:
	::HHDMHNAOFKP* FNBDDGINFIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF_ABIGKKDLLPB__CTOR_OFFSET))(this);
	}

	::System::Void DNFOFEDDBEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF_ABIGKKDLLPB_DNFOFEDDBEJ_OFFSET))(this);
	}
};
