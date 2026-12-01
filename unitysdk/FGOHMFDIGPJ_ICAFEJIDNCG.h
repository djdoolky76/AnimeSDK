#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FGOHMFDIGPJ;
namespace UnityEngine { class Animator; }

#define FGOHMFDIGPJ_ICAFEJIDNCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1986FF60)
#define FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19870D20)
#define FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19870D80)
#define FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x19870D30)
#define FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1986FF50)
#define FGOHMFDIGPJ_ICAFEJIDNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1986FF40)

inline static constexpr unsigned int FGOHMFDIGPJ_ICAFEJIDNCG_TypeDefinitionIndex = 68976;

class FGOHMFDIGPJ_ICAFEJIDNCG : public ::System::Object
{
public:
	::UnityEngine::Animator* GKKMHFLPAJK; // 0x10
	::FGOHMFDIGPJ* FNBOEMNMCMG; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Single JDGPOCBBICN; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ICAFEJIDNCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
