#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class TextAsset; }
namespace UnityEngine { class Transform; }

#define E7158AF5520ED282_BD954376267284B5__CTOR_OFFSET UNITYSDK_OFFSET(0xC1B3660)

inline static constexpr unsigned int E7158AF5520ED282_BD954376267284B5_TypeDefinitionIndex = 11844;

class E7158AF5520ED282_BD954376267284B5 : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Mesh*>* A16B1B16BE1A7594; // 0x10
	::UnityEngine::GameObject* A1C615A5B407A924; // 0x18
	::Il2CppArray<::UnityEngine::TextAsset*>* BF54850CBDA3A596; // 0x20
	::Il2CppArray<::UnityEngine::Material*>* EB7C79522505F864; // 0x28
	::Il2CppArray<::UnityEngine::TextAsset*>* B7D219431E5EA9FF; // 0x30
	::UnityEngine::Transform* FD15C86CC3A299B8; // 0x38
	::System::Boolean FAEB43766DADFE87; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Bounds E2BCDAC71903F6D7; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7158AF5520ED282_BD954376267284B5__CTOR_OFFSET))(this);
	}
};
