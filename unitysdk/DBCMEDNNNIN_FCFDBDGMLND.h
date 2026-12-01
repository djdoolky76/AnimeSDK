#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigLevelWeather; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBCMEDNNNIN_FCFDBDGMLND_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17054860)
#define DBCMEDNNNIN_FCFDBDGMLND__CTOR_OFFSET UNITYSDK_OFFSET(0x17054850)

inline static constexpr unsigned int DBCMEDNNNIN_FCFDBDGMLND_TypeDefinitionIndex = 66939;

class DBCMEDNNNIN_FCFDBDGMLND : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigLevelWeather*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>* JOMAFGKCLDP; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_FCFDBDGMLND__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigLevelWeather* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLevelWeather*))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_FCFDBDGMLND_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
