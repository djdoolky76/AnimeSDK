#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

#define A70F54AC906CDA47_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBD29AF0)
#define A70F54AC906CDA47_A4386771EAF1053C_OFFSET UNITYSDK_OFFSET(0xBD296E0)
#define A70F54AC906CDA47_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBD29140)
#define A70F54AC906CDA47_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xBD29AE0)
#define A70F54AC906CDA47_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xBD29220)
#define A70F54AC906CDA47_EED80F9CDA1FC56D_OFFSET UNITYSDK_OFFSET(0xBD292E0)
#define A70F54AC906CDA47_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBD29150)
#define A70F54AC906CDA47_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xBD29B00)
#define A70F54AC906CDA47_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBD29620)
#define A70F54AC906CDA47__CTOR_OFFSET UNITYSDK_OFFSET(0xBD29610)

inline static constexpr unsigned int A70F54AC906CDA47_TypeDefinitionIndex = 10572;

class A70F54AC906CDA47 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::UnityEngine::Vector2Int A3538B1CB65F9207; // 0x58
	::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper FE7327E14CBA15CE; // 0x60
	::System::Byte BDDACB218B8D41DD; // 0x80
	::System::Boolean A3D3E644B10B56AB; // 0x81

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void EED80F9CDA1FC56D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_EED80F9CDA1FC56D_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A4386771EAF1053C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_A4386771EAF1053C_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + A70F54AC906CDA47_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}
};
