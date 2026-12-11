#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }

#define EA818EDCA4FB388F_A7132898E654F149_OFFSET UNITYSDK_OFFSET(0xCDD4720)
#define EA818EDCA4FB388F_B832A66FB13173B8_OFFSET UNITYSDK_OFFSET(0xCDD48B0)
#define EA818EDCA4FB388F_E05A247B64D65CC3_OFFSET UNITYSDK_OFFSET(0xCDD4660)
#define EA818EDCA4FB388F_E88BE3DF64E9768E_OFFSET UNITYSDK_OFFSET(0xCDD4590)
#define EA818EDCA4FB388F_EC1DF369EDEAE853_OFFSET UNITYSDK_OFFSET(0xCDD44E0)

inline static constexpr unsigned int EA818EDCA4FB388F_TypeDefinitionIndex = 16306;

class EA818EDCA4FB388F : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B5556F4A16069D0C()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EA818EDCA4FB388F_TypeDefinitionIndex)->GetStaticField(0x8EFC, 1);
	}

	static ::System::Void EC1DF369EDEAE853()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA818EDCA4FB388F_EC1DF369EDEAE853_OFFSET))();
	}

	static ::System::Void E88BE3DF64E9768E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA818EDCA4FB388F_E88BE3DF64E9768E_OFFSET))();
	}

	static ::System::Void E05A247B64D65CC3()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA818EDCA4FB388F_E05A247B64D65CC3_OFFSET))();
	}

	static ::System::Boolean A7132898E654F149(::UnityEngine::Shader* F6CD076F48C9FDE8)
	{
		return ((::System::Boolean(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + EA818EDCA4FB388F_A7132898E654F149_OFFSET))(F6CD076F48C9FDE8);
	}

	static ::System::Boolean B832A66FB13173B8(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + EA818EDCA4FB388F_B832A66FB13173B8_OFFSET))(B139C40FA156547E);
	}
};
