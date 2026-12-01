#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NKOJNHOOMDL;
namespace UnityEngine { class Transform; }

#define ONJIBEFMPFI_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x148C5C70)
#define ONJIBEFMPFI_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x148C51C0)
#define ONJIBEFMPFI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x148C6160)
#define ONJIBEFMPFI_INIT_OFFSET UNITYSDK_OFFSET(0x148C60B0)
#define ONJIBEFMPFI_ONSYNC_OFFSET UNITYSDK_OFFSET(0x148C5F00)
#define ONJIBEFMPFI_POLISH_OFFSET UNITYSDK_OFFSET(0x148C5F80)
#define ONJIBEFMPFI_RECYCLE_OFFSET UNITYSDK_OFFSET(0x148C5FF0)
#define ONJIBEFMPFI__CTOR_OFFSET UNITYSDK_OFFSET(0x148C6150)

inline static constexpr unsigned int ONJIBEFMPFI_TypeDefinitionIndex = 88183;

class ONJIBEFMPFI : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x18
	::UnityEngine::Vector3 MBDCDNEGMEH; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJIBEFMPFI__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_RECYCLE_OFFSET))(this);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	static ::ONJIBEFMPFI* FCMCFAJKCED(::UnityEngine::Transform* CBDMOGKMJNH, ::UnityEngine::Vector3 MBDCDNEGMEH, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::ONJIBEFMPFI*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ONJIBEFMPFI_FCMCFAJKCED_OFFSET))(CBDMOGKMJNH, MBDCDNEGMEH, FEFLDILBLMD);
	}
};
