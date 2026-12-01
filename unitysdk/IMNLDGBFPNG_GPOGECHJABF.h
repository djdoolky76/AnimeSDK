#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertyModifierBatchLoad; }
namespace System { class Action; }

#define IMNLDGBFPNG_GPOGECHJABF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1A14F6B0)
#define IMNLDGBFPNG_GPOGECHJABF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A14F6A0)

inline static constexpr unsigned int IMNLDGBFPNG_GPOGECHJABF_TypeDefinitionIndex = 86759;

class IMNLDGBFPNG_GPOGECHJABF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean JJFLDBGACAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_GPOGECHJABF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad* BOKNGEONIOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_GPOGECHJABF_FCOIGNAJIFL_OFFSET))(this, BOKNGEONIOG);
	}
};
