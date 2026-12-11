#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }

#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_A9CD6CB0B8ED03D4__CTOR_OFFSET UNITYSDK_OFFSET(0x9C3D990)

namespace miHoYo::HYG::BoidsRender
{
	inline static constexpr unsigned int BoidsRenderManager_A9CD6CB0B8ED03D4_TypeDefinitionIndex = 22526;

	class BoidsRenderManager_A9CD6CB0B8ED03D4 : public ::System::Object
	{
	public:
		::System::Int32 BB26D89C94CDCBE2; // 0x10
		::System::Int32 E08740032F6D4B90; // 0x14
		::System::Int32 A91A511EEA981294; // 0x18
		::System::Int32 F2AC7A670688089A; // 0x1C
		::System::Int32 BB7CE431EDD1C389; // 0x20
		::System::Int32 A44BABEBCA023715; // 0x24
		::System::Int32 A557542EF527E0F1; // 0x28
		::System::Int32 E1D3245851723EA0; // 0x2C
		::System::Int32 FDD9F7959C8BF90B; // 0x30
		::System::Int32 E154D5EF6DF63C76; // 0x34
		::System::Int32 B99B706CC2FF55C8; // 0x38

		::System::Void _ctor(::UnityEngine::ComputeShader* A2C1B1607865FF95, ::UnityEngine::ComputeShader* B239E3B268F23039)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_A9CD6CB0B8ED03D4__CTOR_OFFSET))(this, A2C1B1607865FF95, B239E3B268F23039);
		}
	};
}
