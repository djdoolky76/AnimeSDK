#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BaseData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityPlaneData; }

#define MIHOYO_HYG_BENTITYPLANECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8C94DE0)
#define MIHOYO_HYG_BENTITYPLANECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C94CC0)
#define MIHOYO_HYG_BENTITYPLANECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C94C30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BEntityPlaneCfg_TypeDefinitionIndex = 20866;

	class BEntityPlaneCfg : public ::BaseData
	{
	public:
		::System::String* desc; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::EntityPlaneData*>* planeDatas; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BENTITYPLANECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BENTITYPLANECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BENTITYPLANECFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
