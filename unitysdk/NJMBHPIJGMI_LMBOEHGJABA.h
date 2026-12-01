#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class FAFKPDIAJCI;
class NJMBHPIJGMI;

#define NJMBHPIJGMI_LMBOEHGJABA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1358A850)
#define NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1358AD00)
#define NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1358AD60)
#define NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1358AD10)
#define NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1358A840)
#define NJMBHPIJGMI_LMBOEHGJABA__CTOR_OFFSET UNITYSDK_OFFSET(0x1358A830)

inline static constexpr unsigned int NJMBHPIJGMI_LMBOEHGJABA_TypeDefinitionIndex = 55937;

class NJMBHPIJGMI_LMBOEHGJABA : public ::System::Object
{
public:
	::NJMBHPIJGMI* FNBOEMNMCMG; // 0x10
	::MoleMole::EntityHandle NNOIECIOIJE; // 0x18
	::EFMNFHEMMBN AADBGMDGJPB; // 0x28
	::FAFKPDIAJCI* OJEOBGBNNII; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Single JDGPOCBBICN; // 0x5C
	::System::Boolean NJGLAAHLAOA; // 0x60
	::System::Boolean MAACHALKJPJ; // 0x61
	::System::Boolean PMBLFGCMKIF; // 0x62

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LMBOEHGJABA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
