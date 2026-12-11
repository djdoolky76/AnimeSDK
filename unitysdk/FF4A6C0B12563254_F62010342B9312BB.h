#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define FF4A6C0B12563254_F62010342B9312BB__CTOR_OFFSET UNITYSDK_OFFSET(0xB426C80)

inline static constexpr unsigned int FF4A6C0B12563254_F62010342B9312BB_TypeDefinitionIndex = 822;

class FF4A6C0B12563254_F62010342B9312BB : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FF234AD3F764F6AB; // 0x10
	::System::Action_1<::UnityEngine::Texture2D*>* EF174816267C8F35; // 0x18
	::UnityEngine::Texture2D* A5EC181AC2EC5E6E; // 0x20
	::System::Action_1<::System::Object*>* EFD8455052ECA58F; // 0x28
	::UnityEngine::Texture* E9C87ED8ED5A4C38; // 0x30
	::System::Int64 AF6FD2F2064E0533; // 0x38
	::System::UInt64 F9FC541DF26AEEF8; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF4A6C0B12563254_F62010342B9312BB__CTOR_OFFSET))(this);
	}
};
