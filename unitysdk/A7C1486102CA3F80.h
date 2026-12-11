#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1054C314F11D8A1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define A7C1486102CA3F80_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x8826860)
#define A7C1486102CA3F80__CTOR_OFFSET UNITYSDK_OFFSET(0x8826920)

inline static constexpr unsigned int A7C1486102CA3F80_TypeDefinitionIndex = 19327;

class A7C1486102CA3F80 : public ::System::Object
{
public:
	::System::Action* F53AE4DD64BFF69D; // 0x10
	::System::Action_1<::UnityEngine::GameObject*>* BE05A41901CA14C0; // 0x18
	::UnityEngine::GameObject* ACD87A545B888497; // 0x20
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* EF4A52CCC341FEA7; // 0x28
	::UnityEngine::Vector3 A8BBEC9F0CF89E36; // 0x30
	::UnityEngine::Vector3 FF87E19640DD54E9; // 0x3C
	::System::UInt32 B57E986FA72EB91A; // 0x48
	::E1054C314F11D8A1 F5661F3C2653238B; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7C1486102CA3F80__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7C1486102CA3F80_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
