#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBubbleGroup; }
namespace System { class Action; }

#define NDHIHPIBODC_LHIACBMDOPA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1328D630)
#define NDHIHPIBODC_LHIACBMDOPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1328D620)

inline static constexpr unsigned int NDHIHPIBODC_LHIACBMDOPA_TypeDefinitionIndex = 57373;

class NDHIHPIBODC_LHIACBMDOPA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHIHPIBODC_LHIACBMDOPA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigBubbleGroup* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBubbleGroup*))((::PBYTE)hIl2Cpp + NDHIHPIBODC_LHIACBMDOPA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
