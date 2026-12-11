#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7D65F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D6490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7D6710)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D6480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7D65E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D65D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsConfigIDOfAvatarShapeType_TypeDefinitionIndex = 8918;

	class ConfigVarIsConfigIDOfAvatarShapeType : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configID; // 0x20
		::AvatarShapType _shapeType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONFIGIDOFAVATARSHAPETYPE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
