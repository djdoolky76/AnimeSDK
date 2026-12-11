#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D31C30)
#define MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8D319C0)
#define MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D319B0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int EnableInputState_TypeDefinitionIndex = 21069;

	class EnableInputState : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_ENABLEINPUTSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
