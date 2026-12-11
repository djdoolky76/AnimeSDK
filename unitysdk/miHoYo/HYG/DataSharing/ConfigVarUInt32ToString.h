#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA772B00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7729D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA772C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING__CCTOR_OFFSET UNITYSDK_OFFSET(0xA772960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA7729C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA772AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA772C20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt32ToString_TypeDefinitionIndex = 2942;

	class ConfigVarUInt32ToString
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_Map()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarUInt32ToString_TypeDefinitionIndex)->GetStaticField(0xA898, 2);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _value; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32TOSTRING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
