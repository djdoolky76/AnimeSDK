#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigRichtapSound; }
namespace System { class Action; }

#define JDGNLODOLNP_GPNFBAGJFOM_FHEELCOMHDB_OFFSET UNITYSDK_OFFSET(0x160D3250)
#define JDGNLODOLNP_GPNFBAGJFOM__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3240)

inline static constexpr unsigned int JDGNLODOLNP_GPNFBAGJFOM_TypeDefinitionIndex = 57183;

class JDGNLODOLNP_GPNFBAGJFOM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean JJFLDBGACAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_GPNFBAGJFOM__CTOR_OFFSET))(this);
	}

	::System::Void FHEELCOMHDB(::MoleMole::ConfigRichtapSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigRichtapSound*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_GPNFBAGJFOM_FHEELCOMHDB_OFFSET))(this, HBJOMBHDEDL);
	}
};
