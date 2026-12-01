#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NKOJNHOOMDL;
namespace UnityEngine { class Transform; }

#define OPOKIHDIHMJ_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x17A46580)
#define OPOKIHDIHMJ_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x17A45FE0)
#define OPOKIHDIHMJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17A46950)
#define OPOKIHDIHMJ_INIT_OFFSET UNITYSDK_OFFSET(0x17A468A0)
#define OPOKIHDIHMJ_ONSYNC_OFFSET UNITYSDK_OFFSET(0x17A46720)
#define OPOKIHDIHMJ_POLISH_OFFSET UNITYSDK_OFFSET(0x17A467A0)
#define OPOKIHDIHMJ_RECYCLE_OFFSET UNITYSDK_OFFSET(0x17A46800)
#define OPOKIHDIHMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17A46940)

inline static constexpr unsigned int OPOKIHDIHMJ_TypeDefinitionIndex = 40264;

class OPOKIHDIHMJ : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_RECYCLE_OFFSET))(this);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	static ::OPOKIHDIHMJ* FCMCFAJKCED(::UnityEngine::Transform* DHKLHEKHCJG, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::OPOKIHDIHMJ*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OPOKIHDIHMJ_FCMCFAJKCED_OFFSET))(DHKLHEKHCJG, FEFLDILBLMD);
	}
};
