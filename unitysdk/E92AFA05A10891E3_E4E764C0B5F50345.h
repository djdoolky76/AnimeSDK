#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Retcode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E92AFA05A10891E3;

#define E92AFA05A10891E3_E4E764C0B5F50345_BE639D88E82BDAEF_OFFSET UNITYSDK_OFFSET(0xCE7C7E0)
#define E92AFA05A10891E3_E4E764C0B5F50345_E12CDD4684FDE959_OFFSET UNITYSDK_OFFSET(0xCE7C590)
#define E92AFA05A10891E3_E4E764C0B5F50345__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7B950)

inline static constexpr unsigned int E92AFA05A10891E3_E4E764C0B5F50345_TypeDefinitionIndex = 16528;

class E92AFA05A10891E3_E4E764C0B5F50345 : public ::System::Object
{
public:
	::E92AFA05A10891E3* BC616BB28EA26010; // 0x10
	::UnityEngine::Vector3 B11460C8BEA84792; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92AFA05A10891E3_E4E764C0B5F50345__CTOR_OFFSET))(this);
	}

	::System::Void E12CDD4684FDE959(::miHoYo::HYG::Entities::Entity E796B2D5F9F82713)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E92AFA05A10891E3_E4E764C0B5F50345_E12CDD4684FDE959_OFFSET))(this, E796B2D5F9F82713);
	}

	::System::Void BE639D88E82BDAEF(::Proto::Retcode FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::Retcode))((::PBYTE)hIl2Cpp + E92AFA05A10891E3_E4E764C0B5F50345_BE639D88E82BDAEF_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
