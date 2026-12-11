#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0A1890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0A19C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0A1B00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A1AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0A1AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0A19B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3ToVector2_TypeDefinitionIndex = 2586;

	class ConfigVarVector3ToVector2 : public ::miHoYo::HYG::DataSharing::ConfigVarVector2
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* inputVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3TOVECTOR2_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
