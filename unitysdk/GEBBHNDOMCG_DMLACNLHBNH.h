#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigScaleCameraZ; }
namespace System { class Action; }

#define GEBBHNDOMCG_DMLACNLHBNH_PFCMNPMBBJL_OFFSET UNITYSDK_OFFSET(0x145D9060)
#define GEBBHNDOMCG_DMLACNLHBNH__CTOR_OFFSET UNITYSDK_OFFSET(0x145D9050)

inline static constexpr unsigned int GEBBHNDOMCG_DMLACNLHBNH_TypeDefinitionIndex = 92887;

class GEBBHNDOMCG_DMLACNLHBNH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_DMLACNLHBNH__CTOR_OFFSET))(this);
	}

	::System::Void PFCMNPMBBJL(::MoleMole::Config::ConfigScaleCameraZ* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigScaleCameraZ*))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_DMLACNLHBNH_PFCMNPMBBJL_OFFSET))(this, HBJOMBHDEDL);
	}
};
