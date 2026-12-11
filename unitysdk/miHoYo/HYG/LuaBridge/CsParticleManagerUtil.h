#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBA0CED0)
#define MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL_PLAYPARTICLE_OFFSET UNITYSDK_OFFSET(0xBA0CDB0)
#define MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0CDA0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsParticleManagerUtil_TypeDefinitionIndex = 9636;

	class CsParticleManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void PlayParticle(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL_PLAYPARTICLE_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPARTICLEMANAGERUTIL_ISNULL_OFFSET))();
		}
	};
}
