#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC;
class OAIPMALDHAK;
namespace System { class String; }

#define MPDFKFGLILC_FNFFPNEPDBC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x159D8130)
#define MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x159D9100)
#define MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x159D9160)
#define MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x159D9110)
#define MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x159D8120)
#define MPDFKFGLILC_FNFFPNEPDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x159D8110)

inline static constexpr unsigned int MPDFKFGLILC_FNFFPNEPDBC_TypeDefinitionIndex = 59244;

class MPDFKFGLILC_FNFFPNEPDBC : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle HNFJFMCNCJA; // 0x10
	::System::String* MAKCAKPGIDB; // 0x30
	::Foundation::AssetRequestHandle HDGDLOHHIOP; // 0x38
	::System::String* DCNIADDGLCE; // 0x58
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x60
	::OAIPMALDHAK* PNMLFOHMILP; // 0x68
	::System::Single JDGPOCBBICN; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x74

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FNFFPNEPDBC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
