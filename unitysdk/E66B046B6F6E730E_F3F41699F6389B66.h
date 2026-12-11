#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_E272EE367C652170.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/E66B046B6F6E730E_LerpQuadraticBezierTaskData.h"

#define E66B046B6F6E730E_F3F41699F6389B66_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xD401730)
#define E66B046B6F6E730E_F3F41699F6389B66_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD401190)
#define E66B046B6F6E730E_F3F41699F6389B66__CTOR_OFFSET UNITYSDK_OFFSET(0xD4004A0)

inline static constexpr unsigned int E66B046B6F6E730E_F3F41699F6389B66_TypeDefinitionIndex = 18418;

class E66B046B6F6E730E_F3F41699F6389B66 : public ::E66B046B6F6E730E_E272EE367C652170
{
public:
	::UnityEngine::Vector3 B7AE6717DF8D0848; // 0x30
	::UnityEngine::Vector3 B5BCEA1B008C2DB1; // 0x3C
	::System::Single F457846176F1A175; // 0x48
	::System::Boolean BBF1C9F7545525ED; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Single B72CFC8FA956AA6E; // 0x50
	::UnityEngine::Vector3 B317EBBE7F1D679C; // 0x54
	::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x60

	::System::Void _ctor(::E66B046B6F6E730E_LerpQuadraticBezierTaskData AB86B43DFE29D347, ::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpQuadraticBezierTaskData, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_F3F41699F6389B66__CTOR_OFFSET))(this, AB86B43DFE29D347, F4CF42920D11D915);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_F3F41699F6389B66_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_F3F41699F6389B66_ECFE4AE5859A4F4A_OFFSET))(this);
	}
};
