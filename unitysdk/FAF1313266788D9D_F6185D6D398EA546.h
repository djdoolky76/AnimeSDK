#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FAF1313266788D9D;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define FAF1313266788D9D_F6185D6D398EA546_B7CE6CE93C9009EA_OFFSET UNITYSDK_OFFSET(0x8A3E4A0)
#define FAF1313266788D9D_F6185D6D398EA546__CTOR_OFFSET UNITYSDK_OFFSET(0x8A3D2A0)

inline static constexpr unsigned int FAF1313266788D9D_F6185D6D398EA546_TypeDefinitionIndex = 20240;

class FAF1313266788D9D_F6185D6D398EA546 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418; // 0x10
	::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9; // 0x18
	::FAF1313266788D9D* BC616BB28EA26010; // 0x20
	::miHoYo::HYG::Entities::Entity F084B271696D7121; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F6185D6D398EA546__CTOR_OFFSET))(this);
	}

	::System::Void B7CE6CE93C9009EA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F6185D6D398EA546_B7CE6CE93C9009EA_OFFSET))(this);
	}
};
