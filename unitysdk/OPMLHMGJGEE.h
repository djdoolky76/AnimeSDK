#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NKOJNHOOMDL;

#define OPMLHMGJGEE_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x15053FC0)
#define OPMLHMGJGEE_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x15053F60)
#define OPMLHMGJGEE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15054340)
#define OPMLHMGJGEE_INIT_OFFSET UNITYSDK_OFFSET(0x150542D0)
#define OPMLHMGJGEE_ONSYNC_OFFSET UNITYSDK_OFFSET(0x15054160)
#define OPMLHMGJGEE_POLISH_OFFSET UNITYSDK_OFFSET(0x15054200)
#define OPMLHMGJGEE_RECYCLE_OFFSET UNITYSDK_OFFSET(0x15054240)
#define OPMLHMGJGEE__CTOR_OFFSET UNITYSDK_OFFSET(0x15054330)

inline static constexpr unsigned int OPMLHMGJGEE_TypeDefinitionIndex = 63891;

class OPMLHMGJGEE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMLHMGJGEE__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_RECYCLE_OFFSET))(this);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + OPMLHMGJGEE_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	static ::OPMLHMGJGEE* FCMCFAJKCED()
	{
		return ((::OPMLHMGJGEE*(*)())((::PBYTE)hIl2Cpp + OPMLHMGJGEE_FCMCFAJKCED_OFFSET))();
	}
};
