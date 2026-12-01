#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIGNLOBKIEE_PCIEHFCFGKH_JJLHMAMBHPB_OFFSET UNITYSDK_OFFSET(0x1D0BB800)
#define PIGNLOBKIEE_PCIEHFCFGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BB7E0)

inline static constexpr unsigned int PIGNLOBKIEE_PCIEHFCFGKH_TypeDefinitionIndex = 48307;

class PIGNLOBKIEE_PCIEHFCFGKH : public ::System::Object
{
public:
	::System::Boolean CHCOGGAAOBG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_PCIEHFCFGKH__CTOR_OFFSET))(this);
	}

	::System::Void JJLHMAMBHPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_PCIEHFCFGKH_JJLHMAMBHPB_OFFSET))(this);
	}
};
