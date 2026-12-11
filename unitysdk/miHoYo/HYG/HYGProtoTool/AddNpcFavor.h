#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB386400)
#define MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB3863E0)
#define MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3863F0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int AddNpcFavor_TypeDefinitionIndex = 7285;

	class AddNpcFavor : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* npcCfgIdCountMap; // 0x10
		::System::UInt32 taskStepId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDNPCFAVOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
