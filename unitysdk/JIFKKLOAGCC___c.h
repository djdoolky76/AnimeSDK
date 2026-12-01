#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::InputSystem { class Sensor; }

#define JIFKKLOAGCC___C_ADLANPPNGPG_OFFSET UNITYSDK_OFFSET(0x178791B0)
#define JIFKKLOAGCC___C_CHHPPMEJION_OFFSET UNITYSDK_OFFSET(0x17879190)
#define JIFKKLOAGCC___C_GPELALKLFKM_OFFSET UNITYSDK_OFFSET(0x178791A0)
#define JIFKKLOAGCC___C_HNDCGJCILFL_OFFSET UNITYSDK_OFFSET(0x17879170)
#define JIFKKLOAGCC___C_OLHLBBHGOGB_OFFSET UNITYSDK_OFFSET(0x17879180)
#define JIFKKLOAGCC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17879120)
#define JIFKKLOAGCC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17879160)

inline static constexpr unsigned int JIFKKLOAGCC___c_TypeDefinitionIndex = 60080;

class JIFKKLOAGCC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JIFKKLOAGCC___c_TypeDefinitionIndex)->GetStaticField(0x4DD30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Sensor* HNDCGJCILFL()
	{
		return ((::UnityEngine::InputSystem::Sensor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C_HNDCGJCILFL_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Sensor* OLHLBBHGOGB()
	{
		return ((::UnityEngine::InputSystem::Sensor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C_OLHLBBHGOGB_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Sensor* CHHPPMEJION()
	{
		return ((::UnityEngine::InputSystem::Sensor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C_CHHPPMEJION_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Sensor* GPELALKLFKM()
	{
		return ((::UnityEngine::InputSystem::Sensor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C_GPELALKLFKM_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Sensor* ADLANPPNGPG()
	{
		return ((::UnityEngine::InputSystem::Sensor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC___C_ADLANPPNGPG_OFFSET))(this);
	}
};
