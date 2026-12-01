#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFixedCameraEntry; }
namespace System { class Action; }

#define CIDPODJEBLI_NNMOJBPAJHI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15E860F0)
#define CIDPODJEBLI_NNMOJBPAJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15E860E0)

inline static constexpr unsigned int CIDPODJEBLI_NNMOJBPAJHI_TypeDefinitionIndex = 43439;

class CIDPODJEBLI_NNMOJBPAJHI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDPODJEBLI_NNMOJBPAJHI__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigFixedCameraEntry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFixedCameraEntry*))((::PBYTE)hIl2Cpp + CIDPODJEBLI_NNMOJBPAJHI_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
