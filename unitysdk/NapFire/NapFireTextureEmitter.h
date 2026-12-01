#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Texture; }

#define NAPFIRE_NAPFIRETEXTUREEMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D768410)

namespace NapFire
{
	inline static constexpr unsigned int NapFireTextureEmitter_TypeDefinitionIndex = 18123;

	class NapFireTextureEmitter : public ::NapFire::NapFireTool
	{
	public:
		::UnityEngine::Texture* Source; // 0x18
		::System::Boolean Emitting; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 InitialVelocity; // 0x24
		::System::Boolean UseObjectVelocity; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETEXTUREEMITTER__CTOR_OFFSET))(this);
		}
	};
}
