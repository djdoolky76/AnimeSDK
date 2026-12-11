#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/SouvenirSlotDisplayState.h"

namespace Proto { class SouvenirShopSlotInfo; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A64FF49B94D9691E_A4D2465519B573B7_OFFSET UNITYSDK_OFFSET(0xC57FC70)
#define A64FF49B94D9691E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC57FCD0)
#define A64FF49B94D9691E_AA297EDDA59383FF_OFFSET UNITYSDK_OFFSET(0xC57FC80)
#define A64FF49B94D9691E_AB211A3CD4B4B137_OFFSET UNITYSDK_OFFSET(0xC57FE70)
#define A64FF49B94D9691E_AF0B7DCE8C3AE7E8_OFFSET UNITYSDK_OFFSET(0xC57FCA0)
#define A64FF49B94D9691E_AF45C981290F5F2D_OFFSET UNITYSDK_OFFSET(0xC57FC90)
#define A64FF49B94D9691E_BA1D869187B5196A_OFFSET UNITYSDK_OFFSET(0xC57FCC0)
#define A64FF49B94D9691E_E32B7A9EF2CBB335_OFFSET UNITYSDK_OFFSET(0xC57FE90)
#define A64FF49B94D9691E_E36732F69F0B42D9_OFFSET UNITYSDK_OFFSET(0xC57FE80)
#define A64FF49B94D9691E_F61B87B444E2813B_OFFSET UNITYSDK_OFFSET(0xC57FCB0)
#define A64FF49B94D9691E_FCF3CE416AF30E2D_OFFSET UNITYSDK_OFFSET(0xC57FEA0)
#define A64FF49B94D9691E__CTOR_OFFSET UNITYSDK_OFFSET(0xC57FEB0)

inline static constexpr unsigned int A64FF49B94D9691E_TypeDefinitionIndex = 13253;

struct alignas(8) A64FF49B94D9691E
{
	::Proto::SouvenirShopSlotInfo* F5EC60F418D6069D; // 0x10
	::UnityEngine::Transform* F952D9B670771CC1; // 0x18
	::miHoYo::HYG::Entities::SouvenirSlotDisplayState A8E6BBE3372EA5C4; // 0x20
	::System::UInt32 E3606E3A55381AAC; // 0x24
	::System::UInt32 AB3F4244863E41E2; // 0x28

	::System::Void _ctor(::Proto::SouvenirShopSlotInfo* B3024CD6CFE45067, ::UnityEngine::Transform* A8FC2361230D12E8, ::miHoYo::HYG::Entities::SouvenirSlotDisplayState A4B730E7EF110FCD, ::System::UInt32 E5A51EDCBEA3B17C, ::System::UInt32 A4665E4527503836)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::SouvenirSlotDisplayState, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A64FF49B94D9691E__CTOR_OFFSET))(this, B3024CD6CFE45067, A8FC2361230D12E8, A4B730E7EF110FCD, E5A51EDCBEA3B17C, A4665E4527503836);
	}

	::System::UInt32 A4D2465519B573B7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_A4D2465519B573B7_OFFSET))(this);
	}

	::UnityEngine::Transform* AA297EDDA59383FF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_AA297EDDA59383FF_OFFSET))(this);
	}

	::System::Void AF45C981290F5F2D(::miHoYo::HYG::Entities::SouvenirSlotDisplayState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SouvenirSlotDisplayState))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_AF45C981290F5F2D_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::SouvenirSlotDisplayState AF0B7DCE8C3AE7E8()
	{
		return ((::miHoYo::HYG::Entities::SouvenirSlotDisplayState(*)(::PVOID))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_AF0B7DCE8C3AE7E8_OFFSET))(this);
	}

	::System::UInt32 F61B87B444E2813B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_F61B87B444E2813B_OFFSET))(this);
	}

	::System::Void BA1D869187B5196A(::Proto::SouvenirShopSlotInfo* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_BA1D869187B5196A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::SouvenirShopSlotInfo* AB211A3CD4B4B137()
	{
		return ((::Proto::SouvenirShopSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_AB211A3CD4B4B137_OFFSET))(this);
	}

	::System::Void E36732F69F0B42D9(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_E36732F69F0B42D9_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E32B7A9EF2CBB335(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_E32B7A9EF2CBB335_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FCF3CE416AF30E2D(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A64FF49B94D9691E_FCF3CE416AF30E2D_OFFSET))(this, E195662459BB85EA);
	}
};
