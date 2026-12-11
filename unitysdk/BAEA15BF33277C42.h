#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define BAEA15BF33277C42_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xB382510)
#define BAEA15BF33277C42_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB382210)
#define BAEA15BF33277C42_A4386771EAF1053C_OFFSET UNITYSDK_OFFSET(0xB381C30)
#define BAEA15BF33277C42_B07EB52FE5123634_OFFSET UNITYSDK_OFFSET(0xB3822F0)
#define BAEA15BF33277C42_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB3823A0)
#define BAEA15BF33277C42_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB381B50)
#define BAEA15BF33277C42_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB381B60)
#define BAEA15BF33277C42_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xB3823B0)
#define BAEA15BF33277C42_E0572F2404A3845E_OFFSET UNITYSDK_OFFSET(0xB3819C0)
#define BAEA15BF33277C42_E28F031250392820_OFFSET UNITYSDK_OFFSET(0xB381FE0)
#define BAEA15BF33277C42_EED80F9CDA1FC56D_OFFSET UNITYSDK_OFFSET(0xB381680)
#define BAEA15BF33277C42_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB382220)
#define BAEA15BF33277C42_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xB382520)
#define BAEA15BF33277C42_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB3815A0)
#define BAEA15BF33277C42__CTOR_OFFSET UNITYSDK_OFFSET(0xB382460)

inline static constexpr unsigned int BAEA15BF33277C42_TypeDefinitionIndex = 7270;

class BAEA15BF33277C42 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::AbstractPlaneData* B5BE3B909F286CEE; // 0x58
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A694B85929C5C31E; // 0x60
	::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper FE7327E14CBA15CE; // 0x68
	::System::Byte BDDACB218B8D41DD; // 0x88
	::System::Boolean A3D3E644B10B56AB; // 0x89
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2Int A3538B1CB65F9207; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EED80F9CDA1FC56D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_EED80F9CDA1FC56D_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A4386771EAF1053C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_A4386771EAF1053C_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E0572F2404A3845E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_E0572F2404A3845E_OFFSET))(this);
	}

	::System::Void B07EB52FE5123634(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_B07EB52FE5123634_OFFSET))(this, BF4336AD773DF930);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void E28F031250392820()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_E28F031250392820_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + BAEA15BF33277C42_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}
};
