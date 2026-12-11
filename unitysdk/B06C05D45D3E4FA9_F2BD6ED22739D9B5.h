#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define B06C05D45D3E4FA9_F2BD6ED22739D9B5__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B8A50)

inline static constexpr unsigned int B06C05D45D3E4FA9_F2BD6ED22739D9B5_TypeDefinitionIndex = 7383;

class B06C05D45D3E4FA9_F2BD6ED22739D9B5 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* F99FEC0EB92101FE; // 0x10
	::System::Object* AD901AB4C5C9EF32; // 0x18
	::UnityEngine::Material* F75B8BC62144A0EB; // 0x20
	::System::Int32 F39E4DF319CBB502; // 0x28
	::System::Int32 B3A535703E7668F7; // 0x2C
	::System::Boolean FD29C5D94CE457D3; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06C05D45D3E4FA9_F2BD6ED22739D9B5__CTOR_OFFSET))(this);
	}
};
