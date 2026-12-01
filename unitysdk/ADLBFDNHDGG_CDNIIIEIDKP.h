#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDigibooNewbie; }
namespace System { class Action; }

#define ADLBFDNHDGG_CDNIIIEIDKP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14C30560)
#define ADLBFDNHDGG_CDNIIIEIDKP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C30550)

inline static constexpr unsigned int ADLBFDNHDGG_CDNIIIEIDKP_TypeDefinitionIndex = 66464;

class ADLBFDNHDGG_CDNIIIEIDKP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLBFDNHDGG_CDNIIIEIDKP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigDigibooNewbie* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigDigibooNewbie*))((::PBYTE)hIl2Cpp + ADLBFDNHDGG_CDNIIIEIDKP_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
