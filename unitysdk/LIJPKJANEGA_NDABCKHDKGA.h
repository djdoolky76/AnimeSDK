#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEECHEOIEK;
class LIJPKJANEGA_DMFAGBJJLGN;
namespace MoleMole::Battle { class Entity; }

#define LIJPKJANEGA_NDABCKHDKGA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1681B2D0)
#define LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1681B8A0)
#define LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1681B900)
#define LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1681B8B0)
#define LIJPKJANEGA_NDABCKHDKGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1681B2C0)
#define LIJPKJANEGA_NDABCKHDKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1681B2B0)

inline static constexpr unsigned int LIJPKJANEGA_NDABCKHDKGA_TypeDefinitionIndex = 89834;

class LIJPKJANEGA_NDABCKHDKGA : public ::System::Object
{
public:
	::BEEECHEOIEK* LHIFFNOKILI; // 0x10
	::LIJPKJANEGA_DMFAGBJJLGN* OOMGAGHBEOA; // 0x18
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x20
	::System::Boolean IDOEMEMFFJB; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Single JDGPOCBBICN; // 0x30
	::System::Single MBKKGOHIBNJ; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NDABCKHDKGA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
