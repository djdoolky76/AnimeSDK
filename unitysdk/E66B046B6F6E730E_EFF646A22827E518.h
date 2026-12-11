#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_E272EE367C652170.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/E66B046B6F6E730E_LerpAndScaleToSocketTaskData.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define E66B046B6F6E730E_EFF646A22827E518_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xD400CC0)
#define E66B046B6F6E730E_EFF646A22827E518_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD400900)
#define E66B046B6F6E730E_EFF646A22827E518__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FFFA0)

inline static constexpr unsigned int E66B046B6F6E730E_EFF646A22827E518_TypeDefinitionIndex = 18416;

class E66B046B6F6E730E_EFF646A22827E518 : public ::E66B046B6F6E730E_E272EE367C652170
{
public:
	::UnityEngine::GameObject* E10EA95C3EACC18F; // 0x30
	::System::String* EEA3E2B889B6419D; // 0x38
	::UnityEngine::Vector3 BB8E331A0DEA0BAC; // 0x40
	::System::Single F457846176F1A175; // 0x4C
	::System::Single E7B14D9DA8AC7723; // 0x50
	::System::Single B72CFC8FA956AA6E; // 0x54
	::System::Single A7ECA3FED7FB3F10; // 0x58
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x60

	::System::Void _ctor(::E66B046B6F6E730E_LerpAndScaleToSocketTaskData AB86B43DFE29D347, ::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpAndScaleToSocketTaskData, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_EFF646A22827E518__CTOR_OFFSET))(this, AB86B43DFE29D347, F4CF42920D11D915);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_EFF646A22827E518_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_EFF646A22827E518_ECFE4AE5859A4F4A_OFFSET))(this);
	}
};
