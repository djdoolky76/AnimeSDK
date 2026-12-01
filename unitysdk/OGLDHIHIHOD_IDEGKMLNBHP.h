#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NewConfigUICommon; }
namespace System { class Action; }

#define OGLDHIHIHOD_IDEGKMLNBHP_EECPHHGMGBK_OFFSET UNITYSDK_OFFSET(0x19573E40)
#define OGLDHIHIHOD_IDEGKMLNBHP__CTOR_OFFSET UNITYSDK_OFFSET(0x19573E30)

inline static constexpr unsigned int OGLDHIHIHOD_IDEGKMLNBHP_TypeDefinitionIndex = 83223;

class OGLDHIHIHOD_IDEGKMLNBHP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean CGPLGGDOKPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_IDEGKMLNBHP__CTOR_OFFSET))(this);
	}

	::System::Void EECPHHGMGBK(::MoleMole::NewConfigUICommon* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NewConfigUICommon*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_IDEGKMLNBHP_EECPHHGMGBK_OFFSET))(this, HBJOMBHDEDL);
	}
};
