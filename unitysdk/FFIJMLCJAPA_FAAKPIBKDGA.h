#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDynamicOverrideWeather; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFIJMLCJAPA_FAAKPIBKDGA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16CA9EA0)
#define FFIJMLCJAPA_FAAKPIBKDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA9E90)

inline static constexpr unsigned int FFIJMLCJAPA_FAAKPIBKDGA_TypeDefinitionIndex = 62889;

class FFIJMLCJAPA_FAAKPIBKDGA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigDynamicOverrideWeather*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>* JOMAFGKCLDP; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_FAAKPIBKDGA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigDynamicOverrideWeather* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigDynamicOverrideWeather*))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_FAAKPIBKDGA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
