#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSkinPreview; }
namespace System { class Action; }

#define EGEGPODECIM_MMIPBINPENJ_HBGBLNACKJH_OFFSET UNITYSDK_OFFSET(0x161FBB60)
#define EGEGPODECIM_MMIPBINPENJ__CTOR_OFFSET UNITYSDK_OFFSET(0x161FB2E0)

inline static constexpr unsigned int EGEGPODECIM_MMIPBINPENJ_TypeDefinitionIndex = 48204;

class EGEGPODECIM_MMIPBINPENJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEGPODECIM_MMIPBINPENJ__CTOR_OFFSET))(this);
	}

	::System::Void HBGBLNACKJH(::MoleMole::Config::ConfigSkinPreview* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSkinPreview*))((::PBYTE)hIl2Cpp + EGEGPODECIM_MMIPBINPENJ_HBGBLNACKJH_OFFSET))(this, HBJOMBHDEDL);
	}
};
