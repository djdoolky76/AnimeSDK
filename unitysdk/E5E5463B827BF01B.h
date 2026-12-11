#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A5D33371D3B2E44B;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }

#define E5E5463B827BF01B_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0xC941300)
#define E5E5463B827BF01B_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xC941450)
#define E5E5463B827BF01B__CTOR_OFFSET UNITYSDK_OFFSET(0xC941440)

inline static constexpr unsigned int E5E5463B827BF01B_TypeDefinitionIndex = 14954;

class E5E5463B827BF01B : public ::System::Object
{
public:
	::A5D33371D3B2E44B* AAF3BCCA2E68C4FC; // 0x10

	::System::Void _ctor(::A5D33371D3B2E44B* B785F9C989141342)
	{
		return ((::System::Void(*)(::PVOID, ::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + E5E5463B827BF01B__CTOR_OFFSET))(this, B785F9C989141342);
	}

	::System::Void A0C509444D86D076(::System::Object* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E5E5463B827BF01B_A0C509444D86D076_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Object* F3708DAC0B866F65(::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::Texture*>* E9D9847C62D99D1C, ::System::Action* EFD8455052ECA58F)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Texture*>*, ::System::Action*))((::PBYTE)hIl2Cpp + E5E5463B827BF01B_F3708DAC0B866F65_OFFSET))(this, F3750C4E81B54C2E, E9D9847C62D99D1C, EFD8455052ECA58F);
	}
};
