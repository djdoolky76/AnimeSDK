#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLockTargetMisc; }
namespace System { class Action; }

#define KMOJHGBMLNC_GMOEKKGEPNI_LJIOIIILGGH_OFFSET UNITYSDK_OFFSET(0x15B817C0)
#define KMOJHGBMLNC_GMOEKKGEPNI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B817B0)

inline static constexpr unsigned int KMOJHGBMLNC_GMOEKKGEPNI_TypeDefinitionIndex = 65229;

class KMOJHGBMLNC_GMOEKKGEPNI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_GMOEKKGEPNI__CTOR_OFFSET))(this);
	}

	::System::Void LJIOIIILGGH(::MoleMole::Config::ConfigLockTargetMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLockTargetMisc*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_GMOEKKGEPNI_LJIOIIILGGH_OFFSET))(this, HBJOMBHDEDL);
	}
};
