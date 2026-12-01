#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneStoreLight; }
namespace System { class Action; }

#define ICPMIFKJIBN_ELAFMCPKJCD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x11675BE0)
#define ICPMIFKJIBN_ELAFMCPKJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x11675BD0)

inline static constexpr unsigned int ICPMIFKJIBN_ELAFMCPKJCD_TypeDefinitionIndex = 85450;

class ICPMIFKJIBN_ELAFMCPKJCD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPMIFKJIBN_ELAFMCPKJCD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigBigSceneStoreLight* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBigSceneStoreLight*))((::PBYTE)hIl2Cpp + ICPMIFKJIBN_ELAFMCPKJCD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
