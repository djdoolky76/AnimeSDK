#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NetworkPlayerStatus.h"
#include "unitysdk/Proto/NetworkRoleType.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MULTIPLAYERPERMISSION_GETVALUE_OFFSET UNITYSDK_OFFSET(0x9FFEEF0)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION_GET_DIC2_OFFSET UNITYSDK_OFFSET(0x9FFEEE0)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION_GET_DIC_OFFSET UNITYSDK_OFFSET(0x9FFF1A0)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FFFBB0)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION_TRYCHECKPLAYERSTATUSPERMISSION_OFFSET UNITYSDK_OFFSET(0x9FFF1B0)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION_TRYGETPLAYERSTATUSPERMISSION_OFFSET UNITYSDK_OFFSET(0x9FFFD70)
#define MIHOYO_HYG_MULTIPLAYERPERMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9FFF640)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiPlayerPermission_TypeDefinitionIndex = 23654;

	class MultiPlayerPermission : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::System::Int32>*>* _dic2; // 0x10
		::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::System::Boolean>*>* _dic; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::System::Int32>*>* get_Dic2()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_GET_DIC2_OFFSET))(this);
		}

		::System::Boolean GetValue(::Proto::PlayerOpType BF9A2017C2C9C7C6, ::Proto::NetworkRoleType F2E60D63268E65F0)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType, ::Proto::NetworkRoleType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_GETVALUE_OFFSET))(this, BF9A2017C2C9C7C6, F2E60D63268E65F0);
		}

		::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::System::Boolean>*>* get_Dic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_GET_DIC_OFFSET))(this);
		}

		::System::Boolean TryCheckPlayerStatusPermission(::Proto::PlayerOpType BF9A2017C2C9C7C6, ::System::Collections::Generic::List_1<::Proto::NetworkPlayerStatus>* B2712A33F3B58580, ::System::Boolean& F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType, ::System::Collections::Generic::List_1<::Proto::NetworkPlayerStatus>*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_TRYCHECKPLAYERSTATUSPERMISSION_OFFSET))(this, BF9A2017C2C9C7C6, B2712A33F3B58580, F60224A0BF10C6B4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean TryGetPlayerStatusPermission(::Proto::PlayerOpType BF9A2017C2C9C7C6, ::Proto::NetworkPlayerStatus B2712A33F3B58580, ::System::Boolean& F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType, ::Proto::NetworkPlayerStatus, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERPERMISSION_TRYGETPLAYERSTATUSPERMISSION_OFFSET))(this, BF9A2017C2C9C7C6, B2712A33F3B58580, F60224A0BF10C6B4);
		}
	};
}
