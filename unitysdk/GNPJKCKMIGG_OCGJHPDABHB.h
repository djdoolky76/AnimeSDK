#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class AJJJEPJIIKN;
class GNPJKCKMIGG;
namespace System { class Object; }

#define GNPJKCKMIGG_OCGJHPDABHB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7CE240)
#define GNPJKCKMIGG_OCGJHPDABHB_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7CE1E0)
#define GNPJKCKMIGG_OCGJHPDABHB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CE1C0)
#define GNPJKCKMIGG_OCGJHPDABHB_RESET_OFFSET UNITYSDK_OFFSET(0x7CE1D0)
#define GNPJKCKMIGG_OCGJHPDABHB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7CE1F0)
#define GNPJKCKMIGG_OCGJHPDABHB__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE1B0)

inline static constexpr unsigned int GNPJKCKMIGG_OCGJHPDABHB_TypeDefinitionIndex = 79002;

struct alignas(8) GNPJKCKMIGG_OCGJHPDABHB
{
	::System::Int32 BDMPFMOOIGM; // 0x10
	::System::Byte _padding0[0x4];
	::GNPJKCKMIGG* OCDKHIMAHID; // 0x18
	::System::Int32 LLNDHFJDEJF; // 0x20
	::System::Int32 AJHFDACHIMJ; // 0x24
	::System::Int32 EKPODKFKADM; // 0x28
	::System::Byte _padding1[0x4];
	::AJJJEPJIIKN* EGDMPEMAGKO; // 0x30

	::System::Void _ctor(::GNPJKCKMIGG* JEPEBOANLLG, ::System::Int32 BNGFLNALMBA)
	{
		return ((::System::Void(*)(::PVOID, ::GNPJKCKMIGG*, ::System::Int32))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB__CTOR_OFFSET))(this, JEPEBOANLLG, BNGFLNALMBA);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB_RESET_OFFSET))(this);
	}

	::AJJJEPJIIKN* get_Current()
	{
		return ((::AJJJEPJIIKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_OCGJHPDABHB_DISPOSE_OFFSET))(this);
	}
};
