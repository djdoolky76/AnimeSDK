#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IAGLMHGHMLK_PMNDDEAHIAL_BDFEJIFLMIC_OFFSET UNITYSDK_OFFSET(0x116651F0)
#define IAGLMHGHMLK_PMNDDEAHIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x116651E0)

inline static constexpr unsigned int IAGLMHGHMLK_PMNDDEAHIAL_TypeDefinitionIndex = 59575;

class IAGLMHGHMLK_PMNDDEAHIAL : public ::System::Object
{
public:
	::System::String* LGINHBHMIJP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGLMHGHMLK_PMNDDEAHIAL__CTOR_OFFSET))(this);
	}

	::System::Void BDFEJIFLMIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGLMHGHMLK_PMNDDEAHIAL_BDFEJIFLMIC_OFFSET))(this);
	}
};
