#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUICoopTeam3D; }
namespace System { class Action; }

#define HEDMEOCHFLP_CNLDGJNNDEN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x188AC570)
#define HEDMEOCHFLP_CNLDGJNNDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC560)

inline static constexpr unsigned int HEDMEOCHFLP_CNLDGJNNDEN_TypeDefinitionIndex = 56870;

class HEDMEOCHFLP_CNLDGJNNDEN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_CNLDGJNNDEN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUICoopTeam3D* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICoopTeam3D*))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_CNLDGJNNDEN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
