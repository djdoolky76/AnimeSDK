#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
class ODCHCFMCOHI;
namespace MoleMole::Battle { class Entity; }

#define ODCHCFMCOHI_CGEJOLIPKFP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1413D390)
#define ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1413D4D0)
#define ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1413D530)
#define ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1413D4E0)
#define ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1413D380)
#define ODCHCFMCOHI_CGEJOLIPKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1413D370)

inline static constexpr unsigned int ODCHCFMCOHI_CGEJOLIPKFP_TypeDefinitionIndex = 91487;

class ODCHCFMCOHI_CGEJOLIPKFP : public ::System::Object
{
public:
	::NPMDJLIFFLE* FEKJOLPGDIE; // 0x10
	::MoleMole::Battle::Entity* HGOFKJOFBAD; // 0x18
	::ODCHCFMCOHI* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28
	::System::Single JDGPOCBBICN; // 0x2C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHCFMCOHI_CGEJOLIPKFP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
