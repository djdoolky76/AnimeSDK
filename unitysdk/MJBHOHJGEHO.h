#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NKOJNHOOMDL;
namespace UnityEngine { class Transform; }

#define MJBHOHJGEHO_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x1567B8F0)
#define MJBHOHJGEHO_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x1567B2B0)
#define MJBHOHJGEHO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1567BDC0)
#define MJBHOHJGEHO_INIT_OFFSET UNITYSDK_OFFSET(0x1567BD10)
#define MJBHOHJGEHO_ONSYNC_OFFSET UNITYSDK_OFFSET(0x1567BB80)
#define MJBHOHJGEHO_POLISH_OFFSET UNITYSDK_OFFSET(0x1567BC00)
#define MJBHOHJGEHO_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1567BC60)
#define MJBHOHJGEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1567BDB0)

inline static constexpr unsigned int MJBHOHJGEHO_TypeDefinitionIndex = 39784;

class MJBHOHJGEHO : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10
	::System::Single GCLGPANBPLF; // 0x18
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBHOHJGEHO__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_RECYCLE_OFFSET))(this);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	static ::MJBHOHJGEHO* FCMCFAJKCED(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::MJBHOHJGEHO*(*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MJBHOHJGEHO_FCMCFAJKCED_OFFSET))(CBDMOGKMJNH, GCLGPANBPLF, FEFLDILBLMD);
	}
};
