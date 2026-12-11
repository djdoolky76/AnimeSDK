#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureFaceTargetDirection.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E69EB0D7D3097864_A1FAEB6B907752D1_OFFSET UNITYSDK_OFFSET(0x89DF690)
#define E69EB0D7D3097864_A5F77C496F51F519_OFFSET UNITYSDK_OFFSET(0x89DF6B0)
#define E69EB0D7D3097864_A6E776ECDF5F8445_OFFSET UNITYSDK_OFFSET(0x89DF5F0)
#define E69EB0D7D3097864_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x89DF6D0)
#define E69EB0D7D3097864_A88403DDD8BC1BDE_OFFSET UNITYSDK_OFFSET(0x89DF930)
#define E69EB0D7D3097864_A8CFFA33D3304B90_OFFSET UNITYSDK_OFFSET(0x89DF910)
#define E69EB0D7D3097864_AE057DB71B009F21_OFFSET UNITYSDK_OFFSET(0x89DF6A0)
#define E69EB0D7D3097864_AEC697E2E3621099_OFFSET UNITYSDK_OFFSET(0x89DF650)
#define E69EB0D7D3097864_AF3544145C6291C3_OFFSET UNITYSDK_OFFSET(0x89DF640)
#define E69EB0D7D3097864_B71C860E6A2D151E_OFFSET UNITYSDK_OFFSET(0x89DF630)
#define E69EB0D7D3097864_BC669AF9118DD0C8_OFFSET UNITYSDK_OFFSET(0x89DF680)
#define E69EB0D7D3097864_BF7991081D2F8BEB_OFFSET UNITYSDK_OFFSET(0x89DF620)
#define E69EB0D7D3097864_E1B9D0A77FFF3D89_OFFSET UNITYSDK_OFFSET(0x89DF670)
#define E69EB0D7D3097864_E200FC466F1F1ED1_OFFSET UNITYSDK_OFFSET(0x89DF660)
#define E69EB0D7D3097864_E2B769389B1340A5_OFFSET UNITYSDK_OFFSET(0x89DF6C0)
#define E69EB0D7D3097864_E689971B98F7BC18_OFFSET UNITYSDK_OFFSET(0x89DF600)
#define E69EB0D7D3097864_F7D19D0FC23F0C62_OFFSET UNITYSDK_OFFSET(0x89DF920)
#define E69EB0D7D3097864__CTOR_OFFSET UNITYSDK_OFFSET(0x89DF8D0)

inline static constexpr unsigned int E69EB0D7D3097864_TypeDefinitionIndex = 20109;

struct alignas(8) E69EB0D7D3097864
{
	::System::Boolean BEBE225CB7C12A8F; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 B4DC88C99A655867; // 0x14
	::miHoYo::HYG::Entities::Entity FA9AE83B6DA40CCE; // 0x20
	::System::Single FB9B82D22553DF5F; // 0x30
	::System::Single BD8AED8251EC371A; // 0x34
	::miHoYo::HYG::Entities::CreatureFaceTargetDirection AAE4F7C714A340E7; // 0x38
	::System::Byte _padding1[0x4];
	::System::Action* FA6C2098169D87C0; // 0x40
	::System::Func_1<::System::Boolean>* BC5FDD98B30B5C84; // 0x48

	::System::Void _ctor(::System::Boolean B663DF66B46AC345, ::UnityEngine::Vector3 F3E6E94BC8818AC9, ::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC, ::System::Single F117D6EABE60D695, ::System::Single F5DEC8D811F00ACC, ::miHoYo::HYG::Entities::CreatureFaceTargetDirection EB43923D60F530A4, ::System::Action* A55056967742FC3E, ::System::Func_1<::System::Boolean>* AF4E93AEFC1C80AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::System::Single, ::miHoYo::HYG::Entities::CreatureFaceTargetDirection, ::System::Action*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E69EB0D7D3097864__CTOR_OFFSET))(this, B663DF66B46AC345, F3E6E94BC8818AC9, A9EB0E1F6B0613AC, F117D6EABE60D695, F5DEC8D811F00ACC, EB43923D60F530A4, A55056967742FC3E, AF4E93AEFC1C80AB);
	}

	::System::Action* A6E776ECDF5F8445()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A6E776ECDF5F8445_OFFSET))(this);
	}

	::UnityEngine::Vector3 E689971B98F7BC18()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_E689971B98F7BC18_OFFSET))(this);
	}

	::System::Single BF7991081D2F8BEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_BF7991081D2F8BEB_OFFSET))(this);
	}

	::System::Void B71C860E6A2D151E(::miHoYo::HYG::Entities::CreatureFaceTargetDirection E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreatureFaceTargetDirection))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_B71C860E6A2D151E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean AF3544145C6291C3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_AF3544145C6291C3_OFFSET))(this);
	}

	::System::Void AEC697E2E3621099(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_AEC697E2E3621099_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::CreatureFaceTargetDirection E200FC466F1F1ED1()
	{
		return ((::miHoYo::HYG::Entities::CreatureFaceTargetDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_E200FC466F1F1ED1_OFFSET))(this);
	}

	::System::Func_1<::System::Boolean>* E1B9D0A77FFF3D89()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_E1B9D0A77FFF3D89_OFFSET))(this);
	}

	::System::Void BC669AF9118DD0C8(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_BC669AF9118DD0C8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single A1FAEB6B907752D1()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A1FAEB6B907752D1_OFFSET))(this);
	}

	::System::Void AE057DB71B009F21(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_AE057DB71B009F21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5F77C496F51F519(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A5F77C496F51F519_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity E2B769389B1340A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_E2B769389B1340A5_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A8CFFA33D3304B90(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A8CFFA33D3304B90_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F7D19D0FC23F0C62(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_F7D19D0FC23F0C62_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A88403DDD8BC1BDE(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E69EB0D7D3097864_A88403DDD8BC1BDE_OFFSET))(this, E195662459BB85EA);
	}
};
