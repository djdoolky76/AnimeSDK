#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define A6AC4A974F947636_F5CECEEFDF2D9DC2__CTOR_OFFSET UNITYSDK_OFFSET(0xCD3E3A0)

inline static constexpr unsigned int A6AC4A974F947636_F5CECEEFDF2D9DC2_TypeDefinitionIndex = 16133;

class A6AC4A974F947636_F5CECEEFDF2D9DC2 : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Material*>* EB7C79522505F864; // 0x10
	::Il2CppArray<::System::Int32>* BE63A5C2CE27D926; // 0x18
	::UnityEngine::Mesh* AB694AB201E263FF; // 0x20
	::Il2CppArray<::UnityEngine::Transform*>* ED0575D9314E5D00; // 0x28
	::System::Boolean EF6239F9E8883DDE; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 E2EB93298F08D072; // 0x34
	::UnityEngine::Bounds E2BCDAC71903F6D7; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6AC4A974F947636_F5CECEEFDF2D9DC2__CTOR_OFFSET))(this);
	}
};
