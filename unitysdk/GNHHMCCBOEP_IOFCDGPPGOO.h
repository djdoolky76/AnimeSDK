#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNHHMCCBOEP_IOFCDGPPGOO_ILDEKFDDHKD_OFFSET UNITYSDK_OFFSET(0x13A250F0)
#define GNHHMCCBOEP_IOFCDGPPGOO_PDJADMGBKAA_OFFSET UNITYSDK_OFFSET(0x13A25050)
#define GNHHMCCBOEP_IOFCDGPPGOO__CTOR_OFFSET UNITYSDK_OFFSET(0x13A25040)

inline static constexpr unsigned int GNHHMCCBOEP_IOFCDGPPGOO_TypeDefinitionIndex = 55591;

class GNHHMCCBOEP_IOFCDGPPGOO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CLBMCFICOBJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_IOFCDGPPGOO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::String*>* PDJADMGBKAA(::PMLKMDCLHPG NPEBDKCKMOI)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::PMLKMDCLHPG))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_IOFCDGPPGOO_PDJADMGBKAA_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IEnumerable_1<::System::String*>* ILDEKFDDHKD(::PMLKMDCLHPG NPEBDKCKMOI)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::PMLKMDCLHPG))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_IOFCDGPPGOO_ILDEKFDDHKD_OFFSET))(this, NPEBDKCKMOI);
	}
};
