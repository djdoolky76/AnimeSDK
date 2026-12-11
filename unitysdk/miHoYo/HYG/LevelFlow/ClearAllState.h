#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_ENSUREHOLDABLESCLEARED_OFFSET UNITYSDK_OFFSET(0xB4FC6E0)
#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4FC950)
#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB4FC9F0)
#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FC940)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClearAllState_TypeDefinitionIndex = 7709;

	class ClearAllState : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void EnsureHoldablesCleared(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_ENSUREHOLDABLESCLEARED_OFFSET))(AD383174ABECCEC0);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
