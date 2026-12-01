#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class AJJJEPJIIKN;
class GNPJKCKMIGG;
namespace System { class Object; }

#define GNPJKCKMIGG_JJIDNILJGKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x77F580)
#define GNPJKCKMIGG_JJIDNILJGKP_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x77F520)
#define GNPJKCKMIGG_JJIDNILJGKP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77F500)
#define GNPJKCKMIGG_JJIDNILJGKP_RESET_OFFSET UNITYSDK_OFFSET(0x77F510)
#define GNPJKCKMIGG_JJIDNILJGKP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x77F530)
#define GNPJKCKMIGG_JJIDNILJGKP__CTOR_OFFSET UNITYSDK_OFFSET(0x77F4D0)

inline static constexpr unsigned int GNPJKCKMIGG_JJIDNILJGKP_TypeDefinitionIndex = 79001;

struct alignas(8) GNPJKCKMIGG_JJIDNILJGKP
{
	::System::Int32 BDMPFMOOIGM; // 0x10
	::System::Byte _padding0[0x4];
	::GNPJKCKMIGG* OCDKHIMAHID; // 0x18
	::System::Int32 EKPODKFKADM; // 0x20
	::System::Byte _padding1[0x4];
	::AJJJEPJIIKN* EGDMPEMAGKO; // 0x28

	::System::Void _ctor(::GNPJKCKMIGG* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::GNPJKCKMIGG*))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP__CTOR_OFFSET))(this, JEPEBOANLLG);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP_RESET_OFFSET))(this);
	}

	::AJJJEPJIIKN* get_Current()
	{
		return ((::AJJJEPJIIKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_JJIDNILJGKP_DISPOSE_OFFSET))(this);
	}
};
