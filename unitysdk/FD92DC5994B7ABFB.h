#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define FD92DC5994B7ABFB__CTOR_OFFSET UNITYSDK_OFFSET(0xC928B90)

inline static constexpr unsigned int FD92DC5994B7ABFB_TypeDefinitionIndex = 14903;

class FD92DC5994B7ABFB : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C; // 0x10
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE; // 0x18
	::System::Action* AA3A34D3A558ECAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD92DC5994B7ABFB__CTOR_OFFSET))(this);
	}
};
