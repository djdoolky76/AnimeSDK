#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIScriptableAnimSpecialNum; }
namespace System { class Action; }

#define LBIIPJOKLJG_FKDFHEEBKKE_APOAPLMAPCP_OFFSET UNITYSDK_OFFSET(0x16802630)
#define LBIIPJOKLJG_FKDFHEEBKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x16802620)

inline static constexpr unsigned int LBIIPJOKLJG_FKDFHEEBKKE_TypeDefinitionIndex = 48179;

class LBIIPJOKLJG_FKDFHEEBKKE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 FPFJGAOKKJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_FKDFHEEBKKE__CTOR_OFFSET))(this);
	}

	::System::Void APOAPLMAPCP(::MoleMole::Config::ConfigUIScriptableAnimSpecialNum* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_FKDFHEEBKKE_APOAPLMAPCP_OFFSET))(this, HBJOMBHDEDL);
	}
};
