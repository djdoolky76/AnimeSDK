#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SelectPosLogic; }

#define MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xD3675E0)
#define MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD367680)
#define MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD3675C0)
#define MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3676E0)
#define MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD367530)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DynamicSelectPosRuleCfg_TypeDefinitionIndex = 18183;

	class DynamicSelectPosRuleCfg : public ::System::Object
	{
	public:
		::System::UInt32 dynamicId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SelectPosLogic*>* selectPosLogics; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DYNAMICSELECTPOSRULECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
