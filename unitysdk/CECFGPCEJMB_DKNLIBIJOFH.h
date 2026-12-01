#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CECFGPCEJMB_DKNLIBIJOFH_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x18F4F8B0)
#define CECFGPCEJMB_DKNLIBIJOFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4F8A0)

inline static constexpr unsigned int CECFGPCEJMB_DKNLIBIJOFH_TypeDefinitionIndex = 87450;

class CECFGPCEJMB_DKNLIBIJOFH : public ::System::Object
{
public:
	::System::Action* OMCAPFDCAKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFGPCEJMB_DKNLIBIJOFH__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFGPCEJMB_DKNLIBIJOFH_IBODJFJAENM_OFFSET))(this);
	}
};
