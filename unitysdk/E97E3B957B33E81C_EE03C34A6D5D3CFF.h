#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E97E3B957B33E81C;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class SharedPrefabData; }

#define E97E3B957B33E81C_EE03C34A6D5D3CFF_F731C64C9C81A1E3_OFFSET UNITYSDK_OFFSET(0xD47C750)
#define E97E3B957B33E81C_EE03C34A6D5D3CFF__CTOR_OFFSET UNITYSDK_OFFSET(0xD478C30)

inline static constexpr unsigned int E97E3B957B33E81C_EE03C34A6D5D3CFF_TypeDefinitionIndex = 18590;

class E97E3B957B33E81C_EE03C34A6D5D3CFF : public ::System::Object
{
public:
	::E97E3B957B33E81C* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::SharedPrefabData* FC5831B543B58CA7; // 0x18
	::System::Action_1<::miHoYo::HYG::SharedPrefabData*>* AC076349D84DE1D2; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_EE03C34A6D5D3CFF__CTOR_OFFSET))(this);
	}

	::System::Void F731C64C9C81A1E3(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_EE03C34A6D5D3CFF_F731C64C9C81A1E3_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
