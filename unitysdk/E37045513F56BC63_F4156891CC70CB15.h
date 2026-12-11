#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E37045513F56BC63_Stage.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define E37045513F56BC63_F4156891CC70CB15__CTOR_OFFSET UNITYSDK_OFFSET(0xA76C6E0)

inline static constexpr unsigned int E37045513F56BC63_F4156891CC70CB15_TypeDefinitionIndex = 2924;

class E37045513F56BC63_F4156891CC70CB15 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* F220279890CE477F; // 0x10
	::System::Action_1<::System::Object*>* BFF4BB22446E6BD2; // 0x18
	::UnityEngine::RenderTexture* B47912BE4085F10B; // 0x20
	::System::Action_1<::UnityEngine::Texture2D*>* BCA8DEC5C09F234C; // 0x28
	::E37045513F56BC63_Stage ED16487125BA2265; // 0x30
	::System::Boolean F033B54239E7AE93; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int64 B97A1558D8102AE1; // 0x38
	::System::UInt64 BF399963D7C2F5FC; // 0x40
	::System::UInt64 B0CEF8156C31D413; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37045513F56BC63_F4156891CC70CB15__CTOR_OFFSET))(this);
	}
};
