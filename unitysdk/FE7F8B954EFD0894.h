#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingFollowType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE7F8B954EFD0894_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3ABC50)
#define FE7F8B954EFD0894_A88CB8145F9E5406_OFFSET UNITYSDK_OFFSET(0xB3ABE30)
#define FE7F8B954EFD0894_AD62707FCF70C5E8_OFFSET UNITYSDK_OFFSET(0xB3ABE80)
#define FE7F8B954EFD0894_B76BC3F07F993BD6_OFFSET UNITYSDK_OFFSET(0xB3ABE40)
#define FE7F8B954EFD0894_ED10F0C7794B3D80_OFFSET UNITYSDK_OFFSET(0xB3ABC30)
#define FE7F8B954EFD0894_EF624FC113502236_OFFSET UNITYSDK_OFFSET(0xB3ABE50)
#define FE7F8B954EFD0894_F5C1FDB8BE6D117F_OFFSET UNITYSDK_OFFSET(0xB3ABC40)
#define FE7F8B954EFD0894_F8D467E50A2E1AB7_OFFSET UNITYSDK_OFFSET(0xB3ABE10)
#define FE7F8B954EFD0894_FB9C514D8A429EE6_OFFSET UNITYSDK_OFFSET(0xB3ABC20)
#define FE7F8B954EFD0894__CTOR_OFFSET UNITYSDK_OFFSET(0xB3ABE60)

inline static constexpr unsigned int FE7F8B954EFD0894_TypeDefinitionIndex = 7363;

struct alignas(8) FE7F8B954EFD0894
{
	::miHoYo::HYG::Entities::NewMoveCmdType FC2491E3F3B5D5F9; // 0x10
	::UnityEngine::Vector3 E6DF018D536CF7AE; // 0x14
	::miHoYo::HYG::Entities::HandHoldingFollowType A7E89487D140F349; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* AE28F3BFB2FC51EA; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 A62F697A2F541D1F, ::miHoYo::HYG::Entities::HandHoldingFollowType E090E276F72A9121, ::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* F5EBC98B54C3CFC5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::HandHoldingFollowType, ::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894__CTOR_OFFSET))(this, B4593EAE260067F6, A62F697A2F541D1F, E090E276F72A9121, F5EBC98B54C3CFC5);
	}

	::miHoYo::HYG::Entities::HandHoldingFollowType FB9C514D8A429EE6()
	{
		return ((::miHoYo::HYG::Entities::HandHoldingFollowType(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_FB9C514D8A429EE6_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType ED10F0C7794B3D80()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_ED10F0C7794B3D80_OFFSET))(this);
	}

	::System::Void F5C1FDB8BE6D117F(::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_F5C1FDB8BE6D117F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 F8D467E50A2E1AB7()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_F8D467E50A2E1AB7_OFFSET))(this);
	}

	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* A88CB8145F9E5406()
	{
		return ((::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_A88CB8145F9E5406_OFFSET))(this);
	}

	::System::Void B76BC3F07F993BD6(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_B76BC3F07F993BD6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EF624FC113502236(::miHoYo::HYG::Entities::HandHoldingFollowType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::HandHoldingFollowType))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_EF624FC113502236_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AD62707FCF70C5E8(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FE7F8B954EFD0894_AD62707FCF70C5E8_OFFSET))(this, E195662459BB85EA);
	}
};
