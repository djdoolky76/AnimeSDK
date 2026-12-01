#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIScriptableAnimationV2Index; }
namespace System { class Action; }

#define LBIIPJOKLJG_ACKAHPOLDME_MNPHGPCEBLK_OFFSET UNITYSDK_OFFSET(0x183BAB70)
#define LBIIPJOKLJG_ACKAHPOLDME__CTOR_OFFSET UNITYSDK_OFFSET(0x183B9060)

inline static constexpr unsigned int LBIIPJOKLJG_ACKAHPOLDME_TypeDefinitionIndex = 48183;

class LBIIPJOKLJG_ACKAHPOLDME : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 FPFJGAOKKJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_ACKAHPOLDME__CTOR_OFFSET))(this);
	}

	::System::Void MNPHGPCEBLK(::MoleMole::Config::ConfigUIScriptableAnimationV2Index* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimationV2Index*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_ACKAHPOLDME_MNPHGPCEBLK_OFFSET))(this, HBJOMBHDEDL);
	}
};
