#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDDDAACOCBI;
namespace MoleMole { class UIRABExpTopTipsPopWindowController_Context; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MDDDAACOCBI_FNJIHFAFIPJ_CMKPFEGCNMD_OFFSET UNITYSDK_OFFSET(0x15DC18A0)
#define MDDDAACOCBI_FNJIHFAFIPJ_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x15DC16E0)
#define MDDDAACOCBI_FNJIHFAFIPJ_JOACIBAOJEA_OFFSET UNITYSDK_OFFSET(0x15DC17C0)
#define MDDDAACOCBI_FNJIHFAFIPJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15DC1980)
#define MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15DC2720)
#define MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15DC2780)
#define MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x15DC2730)
#define MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15DC14B0)
#define MDDDAACOCBI_FNJIHFAFIPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC14A0)

inline static constexpr unsigned int MDDDAACOCBI_FNJIHFAFIPJ_TypeDefinitionIndex = 61562;

class MDDDAACOCBI_FNJIHFAFIPJ : public ::System::Object
{
public:
	::MoleMole::UIRABExpTopTipsPopWindowController_Context* IPLFPALKGGO; // 0x10
	::System::Collections::Generic::IEnumerator_1<::System::Single>* NDALADDNKBK; // 0x18
	::MDDDAACOCBI* FNBOEMNMCMG; // 0x20
	::System::Int32 DLHCMOEICPB; // 0x28
	::System::Int32 FLFMAAECJPI; // 0x2C
	::System::Single JDGPOCBBICN; // 0x30
	::System::Single MMANFNDKMMO; // 0x34
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Int32 KNAKGLNPEJL; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void CMKPFEGCNMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_CMKPFEGCNMD_OFFSET))(this);
	}

	::System::Void JOACIBAOJEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_JOACIBAOJEA_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FNJIHFAFIPJ_HHBLAFINICP_OFFSET))(this);
	}
};
