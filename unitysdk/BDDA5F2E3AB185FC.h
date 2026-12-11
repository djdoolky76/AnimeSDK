#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SceneActivity/StageLodEffects.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class PlayerSyncData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDDA5F2E3AB185FC_A00F602656717512_OFFSET UNITYSDK_OFFSET(0xA5ED810)
#define BDDA5F2E3AB185FC_A31720A2387A0F1D_OFFSET UNITYSDK_OFFSET(0xA5ED820)
#define BDDA5F2E3AB185FC_A6B2AEB61430B295_OFFSET UNITYSDK_OFFSET(0xA5EED00)
#define BDDA5F2E3AB185FC_AE91E64B1A3FBD22_OFFSET UNITYSDK_OFFSET(0xA5ED5A0)
#define BDDA5F2E3AB185FC_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0xA5EDE50)
#define BDDA5F2E3AB185FC_BAD6DB0143F778BA_OFFSET UNITYSDK_OFFSET(0xA5EDA40)
#define BDDA5F2E3AB185FC_BB33BAFD4BCA3F7E_OFFSET UNITYSDK_OFFSET(0xA5EE530)
#define BDDA5F2E3AB185FC_BD53CD43A8AE2D71_OFFSET UNITYSDK_OFFSET(0xA5EF0B0)
#define BDDA5F2E3AB185FC_BF80386905D0C58B_OFFSET UNITYSDK_OFFSET(0xA5EEA00)
#define BDDA5F2E3AB185FC_F5D837E72102428B_OFFSET UNITYSDK_OFFSET(0xA5EEEB0)
#define BDDA5F2E3AB185FC_F5EFDCDA5D11B890_OFFSET UNITYSDK_OFFSET(0xA5EDBD0)
#define BDDA5F2E3AB185FC_F643EA9D94BB4BE0_OFFSET UNITYSDK_OFFSET(0xA5ED380)
#define BDDA5F2E3AB185FC__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5EF270)
#define BDDA5F2E3AB185FC__CTOR_OFFSET UNITYSDK_OFFSET(0xA5EEDB0)

inline static constexpr unsigned int BDDA5F2E3AB185FC_TypeDefinitionIndex = 2753;

class BDDA5F2E3AB185FC : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_B8256F1D4BC857AC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BDDA5F2E3AB185FC_TypeDefinitionIndex)->GetStaticField(0x7584, 1);
	}
	// static const ::System::Single E947DFF7E42220EB; // 0x0
	::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* A5910AE79A3D801F; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::SceneActivity::StageLodEffects>* ECF90D7D638BD519; // 0x18
	::System::Collections::Generic::List_1<::System::UInt64>* B8A57574A64CC68A; // 0x20
	::System::Collections::Generic::List_1<::System::UInt64>* B38A1F322180EB58; // 0x28
	::System::Boolean F42AD1D04382EA79; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 A1EDEF799F1C67DC; // 0x34
	::System::Int32 AF809930837006B4; // 0x38
	::System::Int32 F48FA5EA3F5532B7; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC__CCTOR_OFFSET))();
	}

	::System::Void F643EA9D94BB4BE0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_F643EA9D94BB4BE0_OFFSET))(this);
	}

	::System::Boolean A00F602656717512()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_A00F602656717512_OFFSET))(this);
	}

	::System::Int32 A31720A2387A0F1D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_A31720A2387A0F1D_OFFSET))(this);
	}

	::System::Void BAD6DB0143F778BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_BAD6DB0143F778BA_OFFSET))(this);
	}

	static ::miHoYo::HYG::SceneActivity::StageLodEffects F5EFDCDA5D11B890(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::SceneActivity::StageLodEffects A9205E5DE7E060AE)
	{
		return ((::miHoYo::HYG::SceneActivity::StageLodEffects(*)(::System::UInt64, ::miHoYo::HYG::SceneActivity::StageLodEffects))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_F5EFDCDA5D11B890_OFFSET))(FACD45542242DFC4, A9205E5DE7E060AE);
	}

	::System::Void B847A6E1FE89F184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_B847A6E1FE89F184_OFFSET))(this);
	}

	::System::Void BB33BAFD4BCA3F7E(::System::Collections::Generic::List_1<::System::UInt64>* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_BB33BAFD4BCA3F7E_OFFSET))(this, BB05D173188559F3);
	}

	::System::Void A6B2AEB61430B295(::System::Int32& F708F42DB9F711FF, ::System::Int32& E1267CDFACA255BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_A6B2AEB61430B295_OFFSET))(this, F708F42DB9F711FF, E1267CDFACA255BB);
	}

	static ::System::Void AE91E64B1A3FBD22(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::SceneActivity::StageLodEffects A9205E5DE7E060AE)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::SceneActivity::StageLodEffects))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_AE91E64B1A3FBD22_OFFSET))(FACD45542242DFC4, A9205E5DE7E060AE);
	}

	::System::Void F5D837E72102428B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_F5D837E72102428B_OFFSET))(this);
	}

	::System::Void BD53CD43A8AE2D71()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_BD53CD43A8AE2D71_OFFSET))(this);
	}

	static ::System::Void BF80386905D0C58B(::System::Collections::Generic::List_1<::System::UInt64>* BB05D173188559F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 AC13A96217CB20E0, ::System::Single ACB13E722659FE33)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BDDA5F2E3AB185FC_BF80386905D0C58B_OFFSET))(BB05D173188559F3, EE32B1CCBFAD5A5B, AC13A96217CB20E0, ACB13E722659FE33);
	}
};
