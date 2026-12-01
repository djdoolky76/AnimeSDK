#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneGroupEntityPriority; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GHDDHIOCEFL_AELOIIEKPJM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13CA63E0)
#define GHDDHIOCEFL_AELOIIEKPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA63D0)

inline static constexpr unsigned int GHDDHIOCEFL_AELOIIEKPJM_TypeDefinitionIndex = 43640;

class GHDDHIOCEFL_AELOIIEKPJM : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>* KDIGOLHHNFB; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>* JKLIPIBHLEE; // 0x18
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_AELOIIEKPJM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigBigSceneGroupEntityPriority* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBigSceneGroupEntityPriority*))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_AELOIIEKPJM_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
