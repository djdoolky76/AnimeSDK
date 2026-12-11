#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace UnityEngine { class Collider; }

#define A5921AAC95DE869A_A1AC0A21B7737BA0_OFFSET UNITYSDK_OFFSET(0xD2143F0)
#define A5921AAC95DE869A_A72D6C68D16F6536_OFFSET UNITYSDK_OFFSET(0xD214420)
#define A5921AAC95DE869A_A88403DDD8BC1BDE_OFFSET UNITYSDK_OFFSET(0xD214470)
#define A5921AAC95DE869A_ADE18FBD04877028_OFFSET UNITYSDK_OFFSET(0xD214480)
#define A5921AAC95DE869A_B6C54382F96B380D_OFFSET UNITYSDK_OFFSET(0xD2143D0)
#define A5921AAC95DE869A_E2B769389B1340A5_OFFSET UNITYSDK_OFFSET(0xD214410)
#define A5921AAC95DE869A_E3849B2783BA06C6_OFFSET UNITYSDK_OFFSET(0xD214430)
#define A5921AAC95DE869A_E5EE89B9695C9B2A_OFFSET UNITYSDK_OFFSET(0xD214440)
#define A5921AAC95DE869A_E8358A1D2C03F671_OFFSET UNITYSDK_OFFSET(0xD214450)
#define A5921AAC95DE869A_EFFC876B986D6F76_OFFSET UNITYSDK_OFFSET(0xD2143E0)
#define A5921AAC95DE869A__CTOR_OFFSET UNITYSDK_OFFSET(0xD214490)

inline static constexpr unsigned int A5921AAC95DE869A_TypeDefinitionIndex = 17660;

struct alignas(8) A5921AAC95DE869A
{
	::System::Boolean EB9230FB74527E1F; // 0x10
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity FA9AE83B6DA40CCE; // 0x18
	::UnityEngine::Collider* A4D49F362BC83760; // 0x28
	::UnityEngine::Vector3 F42047F8AE1A0817; // 0x30
	::UnityEngine::Vector3 B595EB53EA0241D9; // 0x3C

	::System::Void _ctor(::System::Boolean A9391329EB09AB7A, ::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC, ::UnityEngine::Collider* AFC9CD7A1B394C34, ::UnityEngine::Vector3& F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3& F759DBE7323C3CDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Collider*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + A5921AAC95DE869A__CTOR_OFFSET))(this, A9391329EB09AB7A, A9EB0E1F6B0613AC, AFC9CD7A1B394C34, F9EF1CDB5AE4F0DF, F759DBE7323C3CDF);
	}

	::UnityEngine::Collider* B6C54382F96B380D()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_B6C54382F96B380D_OFFSET))(this);
	}

	::System::Boolean EFFC876B986D6F76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_EFFC876B986D6F76_OFFSET))(this);
	}

	::UnityEngine::Vector3 A1AC0A21B7737BA0()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_A1AC0A21B7737BA0_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity E2B769389B1340A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_E2B769389B1340A5_OFFSET))(this);
	}

	::System::Void A72D6C68D16F6536(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_A72D6C68D16F6536_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E3849B2783BA06C6(::UnityEngine::Collider* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_E3849B2783BA06C6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E5EE89B9695C9B2A(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_E5EE89B9695C9B2A_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 E8358A1D2C03F671()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_E8358A1D2C03F671_OFFSET))(this);
	}

	::System::Void A88403DDD8BC1BDE(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_A88403DDD8BC1BDE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void ADE18FBD04877028(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A5921AAC95DE869A_ADE18FBD04877028_OFFSET))(this, E195662459BB85EA);
	}
};
