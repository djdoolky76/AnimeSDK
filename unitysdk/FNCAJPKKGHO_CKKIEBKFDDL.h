#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace UnityEngine { class AnimationCurve; }

#define FNCAJPKKGHO_CKKIEBKFDDL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x134B4020)
#define FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x134B4300)
#define FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x134B4360)
#define FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x134B4310)
#define FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x134B4010)
#define FNCAJPKKGHO_CKKIEBKFDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x134B4000)

inline static constexpr unsigned int FNCAJPKKGHO_CKKIEBKFDDL_TypeDefinitionIndex = 58016;

class FNCAJPKKGHO_CKKIEBKFDDL : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* GBKONIPINFH; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x20
	::System::Single MGCHIPOCFEC; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Single HNADDAHLIFJ; // 0x30
	::System::Single CPEPAIMGIKF; // 0x34
	::System::Single POMNFNEODNP; // 0x38
	::System::Single PLKLDCKINMA; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKKIEBKFDDL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
