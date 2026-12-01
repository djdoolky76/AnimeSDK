#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class FAFKPDIAJCI;
class MEIKHEKPFAN;

#define MEIKHEKPFAN_OIONJLPACCA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D365360)
#define MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1D365700)
#define MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1D365760)
#define MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1D365710)
#define MEIKHEKPFAN_OIONJLPACCA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D365350)
#define MEIKHEKPFAN_OIONJLPACCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D365340)

inline static constexpr unsigned int MEIKHEKPFAN_OIONJLPACCA_TypeDefinitionIndex = 95689;

class MEIKHEKPFAN_OIONJLPACCA : public ::System::Object
{
public:
	::MEIKHEKPFAN* FNBOEMNMCMG; // 0x10
	::EFMNFHEMMBN AADBGMDGJPB; // 0x18
	::MoleMole::EntityHandle NNOIECIOIJE; // 0x40
	::FAFKPDIAJCI* OJEOBGBNNII; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Single JDGPOCBBICN; // 0x5C
	::System::Boolean NJGLAAHLAOA; // 0x60
	::System::Boolean MAACHALKJPJ; // 0x61

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_OIONJLPACCA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
