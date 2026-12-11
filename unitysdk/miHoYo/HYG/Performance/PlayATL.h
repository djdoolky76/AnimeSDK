#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_PLAYATL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5A5460)
#define MIHOYO_HYG_PERFORMANCE_PLAYATL_INVOKE_OFFSET UNITYSDK_OFFSET(0xC5A4F60)
#define MIHOYO_HYG_PERFORMANCE_PLAYATL__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5600)
#define MIHOYO_HYG_PERFORMANCE_PLAYATL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5A5450)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayATL_TypeDefinitionIndex = 13294;

	class PlayATL : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::System::Boolean getAtlNameByConfigVar; // 0x28
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* dynamicAtlName; // 0x30
		::System::String* atlName; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x40
		::System::Boolean useConfigVarTime; // 0x44
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* configVarTime; // 0x48
		::System::Single loopTime; // 0x50
		::System::Single speed; // 0x54
		::System::Boolean waitComplete; // 0x58
		::System::Boolean keepAnimation; // 0x59

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
