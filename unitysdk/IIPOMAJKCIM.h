#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class NKOJNHOOMDL;

#define IIPOMAJKCIM_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x146F6D70)
#define IIPOMAJKCIM_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x146F6B50)
#define IIPOMAJKCIM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x146F7120)
#define IIPOMAJKCIM_INIT_OFFSET UNITYSDK_OFFSET(0x146F6F90)
#define IIPOMAJKCIM_ONSYNC_OFFSET UNITYSDK_OFFSET(0x146F6F10)
#define IIPOMAJKCIM_POLISH_OFFSET UNITYSDK_OFFSET(0x146F7030)
#define IIPOMAJKCIM_RECYCLE_OFFSET UNITYSDK_OFFSET(0x146F7080)
#define IIPOMAJKCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x146F7110)

inline static constexpr unsigned int IIPOMAJKCIM_TypeDefinitionIndex = 84877;

class IIPOMAJKCIM : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle EJEOINNDPAK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOMAJKCIM__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_RECYCLE_OFFSET))(this);
	}

	static ::IIPOMAJKCIM* FCMCFAJKCED(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB)
	{
		return ((::IIPOMAJKCIM*(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + IIPOMAJKCIM_FCMCFAJKCED_OFFSET))(GLOKBHBFPLB);
	}
};
