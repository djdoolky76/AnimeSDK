#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class NDPKNONHJII;
namespace MoleMole { class TurnBattleUnitBase; }
namespace System { class Object; }

#define NDPKNONHJII_HEGFBEFGKLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x744F50)
#define NDPKNONHJII_HEGFBEFGKLM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x744EF0)
#define NDPKNONHJII_HEGFBEFGKLM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x744ED0)
#define NDPKNONHJII_HEGFBEFGKLM_RESET_OFFSET UNITYSDK_OFFSET(0x744EE0)
#define NDPKNONHJII_HEGFBEFGKLM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x744F00)
#define NDPKNONHJII_HEGFBEFGKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x744EA0)

inline static constexpr unsigned int NDPKNONHJII_HEGFBEFGKLM_TypeDefinitionIndex = 68933;

struct alignas(8) NDPKNONHJII_HEGFBEFGKLM
{
	::System::Int32 BDMPFMOOIGM; // 0x10
	::System::Byte _padding0[0x4];
	::NDPKNONHJII* IKHEOIJHLMF; // 0x18
	::MoleMole::TurnBattleUnitBase* EGDMPEMAGKO; // 0x20
	::System::Int32 NLKDLNMEPAE; // 0x28

	::System::Void _ctor(::NDPKNONHJII* AAHEDAAIPNE)
	{
		return ((::System::Void(*)(::PVOID, ::NDPKNONHJII*))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM__CTOR_OFFSET))(this, AAHEDAAIPNE);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM_RESET_OFFSET))(this);
	}

	::MoleMole::TurnBattleUnitBase* get_Current()
	{
		return ((::MoleMole::TurnBattleUnitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPKNONHJII_HEGFBEFGKLM_DISPOSE_OFFSET))(this);
	}
};
