#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A60B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A609C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A60CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8A60F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A60B00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A60F50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityHasTagOfStringExpression_TypeDefinitionIndex = 20292;

	class ConfigVarEntityHasTagOfStringExpression : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _tag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYHASTAGOFSTRINGEXPRESSION_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
