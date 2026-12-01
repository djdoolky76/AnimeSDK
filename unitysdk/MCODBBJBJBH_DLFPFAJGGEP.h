#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJOKADHOIJL;
class MCODBBJBJBH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define MCODBBJBJBH_DLFPFAJGGEP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x131E66F0)
#define MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x131E6840)
#define MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x131E68A0)
#define MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x131E6850)
#define MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x131E66E0)
#define MCODBBJBJBH_DLFPFAJGGEP__CTOR_OFFSET UNITYSDK_OFFSET(0x131E66D0)

inline static constexpr unsigned int MCODBBJBJBH_DLFPFAJGGEP_TypeDefinitionIndex = 93005;

class MCODBBJBJBH_DLFPFAJGGEP : public ::System::Object
{
public:
	::NPMDJLIFFLE* FEKJOLPGDIE; // 0x10
	::MoleMole::Battle::Entity* HGOFKJOFBAD; // 0x18
	::MCODBBJBJBH* FNBOEMNMCMG; // 0x20
	::DJOKADHOIJL* CKIBKCOOHPF; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single JDGPOCBBICN; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_DLFPFAJGGEP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
