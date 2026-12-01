#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class HMKBMPJPOKG_PHOHJCNIMKA;
class HPJKMAGHPPF;
namespace MoleMole::Battle { class Entity; }

#define HMKBMPJPOKG_HGAHMNGJADG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1305FFF0)
#define HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13060E40)
#define HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13060EA0)
#define HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13060E50)
#define HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1305FFE0)
#define HMKBMPJPOKG_HGAHMNGJADG__CTOR_OFFSET UNITYSDK_OFFSET(0x1305FFD0)

inline static constexpr unsigned int HMKBMPJPOKG_HGAHMNGJADG_TypeDefinitionIndex = 85119;

class HMKBMPJPOKG_HGAHMNGJADG : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* MAMLNMHCNCE; // 0x10
	::EFMNFHEMMBN AADBGMDGJPB; // 0x18
	::Foundation::AssetRequestHandle BIDJAKDANMJ; // 0x40
	::HPJKMAGHPPF* KJOLMHCEHHM; // 0x60
	::HMKBMPJPOKG_PHOHJCNIMKA* CMGMDLCHPGB; // 0x68
	::System::Single JDGPOCBBICN; // 0x70
	::System::Int32 LBICMFCDKOA; // 0x74
	::System::Int32 MKKFGKAKCJO; // 0x78
	::System::Int32 KGEAAGDCJBF; // 0x7C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_HGAHMNGJADG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
