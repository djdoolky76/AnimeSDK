#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneCommonSkill; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBCEPKBALAO_KHACMOMMMCA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1B1E6E00)
#define NBCEPKBALAO_KHACMOMMMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E6DF0)

inline static constexpr unsigned int NBCEPKBALAO_KHACMOMMMCA_TypeDefinitionIndex = 77317;

class NBCEPKBALAO_KHACMOMMMCA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigBigSceneCommonSkill*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneCommonSkill*>* EAHKCFFDJNP; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCEPKBALAO_KHACMOMMMCA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigBigSceneCommonSkill* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBigSceneCommonSkill*))((::PBYTE)hIl2Cpp + NBCEPKBALAO_KHACMOMMMCA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
