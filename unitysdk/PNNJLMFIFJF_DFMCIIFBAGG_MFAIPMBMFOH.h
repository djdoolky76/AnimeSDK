#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIScriptableAnimationV2; }

#define PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x13138B00)
#define PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH__CTOR_OFFSET UNITYSDK_OFFSET(0x13138AF0)

inline static constexpr unsigned int PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH_TypeDefinitionIndex = 88192;

class PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigUIScriptableAnimationV2* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimationV2*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_DFMCIIFBAGG_MFAIPMBMFOH_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
