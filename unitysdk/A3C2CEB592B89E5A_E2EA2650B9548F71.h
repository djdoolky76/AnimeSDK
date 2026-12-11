#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3C2CEB592B89E5A_SlotAnimPhase.h"
#include "unitysdk/FF4A6C0B12563254_B0E31930A9EDD487.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F14153724FBB4353;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }

#define A3C2CEB592B89E5A_E2EA2650B9548F71__CTOR_OFFSET UNITYSDK_OFFSET(0x9CBAC10)

inline static constexpr unsigned int A3C2CEB592B89E5A_E2EA2650B9548F71_TypeDefinitionIndex = 22741;

class A3C2CEB592B89E5A_E2EA2650B9548F71 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* F382C59EAB142E78; // 0x10
	::System::String* E548461B689EAAB4; // 0x18
	::UnityEngine::Renderer* B139C40FA156547E; // 0x20
	::UnityEngine::Texture2D* BF81F389C30BAE27; // 0x28
	::System::String* A7758DA5172461B9; // 0x30
	::UnityEngine::Material* B81365029BF3C26C; // 0x38
	::System::Collections::Generic::List_1<::F14153724FBB4353*>* FAB4045C949F3C6D; // 0x40
	::UnityEngine::GameObject* BE688BEEBC74A929; // 0x48
	::UnityEngine::Texture2D* B27458D040A8133B; // 0x50
	::A3C2CEB592B89E5A_SlotAnimPhase A141A71F2C4423C9; // 0x58
	::System::Int32 EB22206E1AC3F5E5; // 0x5C
	::UnityEngine::Vector2 ECF61FB171D29BCC; // 0x60
	::UnityEngine::Vector2 F9411A4A87426BD5; // 0x68
	::System::Boolean B2746518951961DE; // 0x70
	::System::Byte _padding0[0x3];
	::System::Single E1AA3341C5C5E2E4; // 0x74
	::UnityEngine::Vector3 A4BE004AF6F20954; // 0x78
	::System::Single A1B0277AF6016B06; // 0x84
	::FF4A6C0B12563254_B0E31930A9EDD487 F6F56E3C89CA71B5; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_E2EA2650B9548F71__CTOR_OFFSET))(this);
	}
};
