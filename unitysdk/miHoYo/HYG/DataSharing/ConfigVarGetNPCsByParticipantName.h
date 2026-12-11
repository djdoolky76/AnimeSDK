#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5F2C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F2AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5F2D60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F2AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5F2C20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F2D50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNPCsByParticipantName_TypeDefinitionIndex = 8159;

	class ConfigVarGetNPCsByParticipantName : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20
		::System::String* _participantName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSBYPARTICIPANTNAME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
