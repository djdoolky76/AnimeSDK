#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class CHJBACEMBBL;
namespace System { class Action; }

#define ADIDIMIFNFK_MDKAMECCGIH_GONKOKCBIIO_OFFSET UNITYSDK_OFFSET(0x136DA550)
#define ADIDIMIFNFK_MDKAMECCGIH_JEJLKBJGGJD_OFFSET UNITYSDK_OFFSET(0x136DA590)
#define ADIDIMIFNFK_MDKAMECCGIH__CTOR_OFFSET UNITYSDK_OFFSET(0x136DA540)

inline static constexpr unsigned int ADIDIMIFNFK_MDKAMECCGIH_TypeDefinitionIndex = 64193;

class ADIDIMIFNFK_MDKAMECCGIH : public ::System::Object
{
public:
	::CHJBACEMBBL* HJONGEBNAHE; // 0x10
	::System::Action* OHNCJNHMMJG; // 0x18
	::System::Single GOLKIGMFPDJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_MDKAMECCGIH__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid GONKOKCBIIO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_MDKAMECCGIH_GONKOKCBIIO_OFFSET))(this);
	}

	::System::Void JEJLKBJGGJD(::AINHMIHIEBN OOFOCBNMLHG, ::AINHMIHIEBN KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::AINHMIHIEBN, ::AINHMIHIEBN))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_MDKAMECCGIH_JEJLKBJGGJD_OFFSET))(this, OOFOCBNMLHG, KDGLIEKCDJB);
	}
};
