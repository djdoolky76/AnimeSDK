#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEECHEOIEK;
class LIJPKJANEGA_AEDCJLFBPJG;
namespace MoleMole::Battle { class Entity; }

#define LIJPKJANEGA_LKMFMAPOLCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D568330)
#define LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1D568660)
#define LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1D5686C0)
#define LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1D568670)
#define LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D568320)
#define LIJPKJANEGA_LKMFMAPOLCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D566D30)

inline static constexpr unsigned int LIJPKJANEGA_LKMFMAPOLCG_TypeDefinitionIndex = 89835;

class LIJPKJANEGA_LKMFMAPOLCG : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::BEEECHEOIEK* LHIFFNOKILI; // 0x18
	::LIJPKJANEGA_AEDCJLFBPJG* OOMGAGHBEOA; // 0x20
	::System::Single JDGPOCBBICN; // 0x28
	::System::Single JGGCDEIGBEF; // 0x2C
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LKMFMAPOLCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
