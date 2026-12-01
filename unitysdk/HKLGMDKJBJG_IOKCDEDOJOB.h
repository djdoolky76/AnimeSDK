#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_IOKCDEDOJOB_DKGNJBAMHEA_OFFSET UNITYSDK_OFFSET(0x19CE17E0)
#define HKLGMDKJBJG_IOKCDEDOJOB_PEEGLLGNIII_OFFSET UNITYSDK_OFFSET(0x19CE17D0)
#define HKLGMDKJBJG_IOKCDEDOJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE17C0)

inline static constexpr unsigned int HKLGMDKJBJG_IOKCDEDOJOB_TypeDefinitionIndex = 90845;

class HKLGMDKJBJG_IOKCDEDOJOB : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_IOKCDEDOJOB__CTOR_OFFSET))(this);
	}

	::System::Void PEEGLLGNIII(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_IOKCDEDOJOB_PEEGLLGNIII_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DKGNJBAMHEA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_IOKCDEDOJOB_DKGNJBAMHEA_OFFSET))(this, OOFOCBNMLHG);
	}
};
