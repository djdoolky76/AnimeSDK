#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPOPLCFIAFK.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ServerListInfo; }
namespace System { template <typename T> class Action_1; }

#define NJHKEBMGPKP_LNOHAHAHOMG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x12A22B80)
#define NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12A22DD0)
#define NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12A22E30)
#define NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x12A22DE0)
#define NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A22B70)
#define NJHKEBMGPKP_LNOHAHAHOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A22B60)

inline static constexpr unsigned int NJHKEBMGPKP_LNOHAHAHOMG_TypeDefinitionIndex = 52316;

class NJHKEBMGPKP_LNOHAHAHOMG : public ::System::Object
{
public:
	::MoleMole::ServerListInfo* JPHIEJGMPHG; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Action_1<::OPOPLCFIAFK>* FEJGHKDKIIL; // 0x20
	::OPOPLCFIAFK PDJBHLGJGNK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 GNFMFOLJPBI; // 0x44

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_LNOHAHAHOMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
