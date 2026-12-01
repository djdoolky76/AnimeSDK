#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIOGHOJEMEF.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JEPFHHGOGDN_DIPIHCEKOMD_OFFSET UNITYSDK_OFFSET(0x1FDB3DB0)
#define JEPFHHGOGDN_HGODEMKBKEK_OFFSET UNITYSDK_OFFSET(0x1FDB3CD0)
#define JEPFHHGOGDN_IDANCAKJBFI_OFFSET UNITYSDK_OFFSET(0x1FDB3DC0)
#define JEPFHHGOGDN_NCMNKFBIJGO_OFFSET UNITYSDK_OFFSET(0x1FDB3D60)
#define JEPFHHGOGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FDB3CC0)

inline static constexpr unsigned int JEPFHHGOGDN_TypeDefinitionIndex = 99114;

class JEPFHHGOGDN : public ::System::Object
{
public:
	::FIOGHOJEMEF _MHBEADMCLED_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPFHHGOGDN__CTOR_OFFSET))(this);
	}

	::System::String* HGODEMKBKEK(::FIOGHOJEMEF EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::PVOID, ::FIOGHOJEMEF))((::PBYTE)hIl2Cpp + JEPFHHGOGDN_HGODEMKBKEK_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Int32 NCMNKFBIJGO(::Il2CppArray<::System::Single>* FHFNMGHFAKG)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + JEPFHHGOGDN_NCMNKFBIJGO_OFFSET))(this, FHFNMGHFAKG);
	}

	::FIOGHOJEMEF DIPIHCEKOMD()
	{
		return ((::FIOGHOJEMEF(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPFHHGOGDN_DIPIHCEKOMD_OFFSET))(this);
	}

	::System::Void IDANCAKJBFI(::FIOGHOJEMEF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIOGHOJEMEF))((::PBYTE)hIl2Cpp + JEPFHHGOGDN_IDANCAKJBFI_OFFSET))(this, HNKPIJBBEMN);
	}
};
