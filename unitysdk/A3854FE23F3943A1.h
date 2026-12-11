#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }

#define A3854FE23F3943A1_A312A4E5515BE200_OFFSET UNITYSDK_OFFSET(0x871C0C0)
#define A3854FE23F3943A1_A620E118E4D393A2_OFFSET UNITYSDK_OFFSET(0x871C0B0)
#define A3854FE23F3943A1__CTOR_OFFSET UNITYSDK_OFFSET(0x871C0E0)

inline static constexpr unsigned int A3854FE23F3943A1_TypeDefinitionIndex = 19136;

class A3854FE23F3943A1 : public ::System::Object
{
public:
	::UnityEngine::MiHoYoLodMeshGroup* EFBCA90E8235852D; // 0x10
	::Il2CppArray<::UnityEngine::Mesh*>* A16B1B16BE1A7594; // 0x18
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x20
	::UnityEngine::MeshFilter* E26BB4E0075C29A2; // 0x28
	::Il2CppArray<::UnityEngine::Material*>* FD38A4DAA0C3E18C; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3854FE23F3943A1__CTOR_OFFSET))(this);
	}

	::System::Int32 A620E118E4D393A2()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3854FE23F3943A1_A620E118E4D393A2_OFFSET))(this);
	}

	::UnityEngine::Mesh* A312A4E5515BE200()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3854FE23F3943A1_A312A4E5515BE200_OFFSET))(this);
	}
};
