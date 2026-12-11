#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigData; }

#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9847C80)
#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_LOADATPATH_OFFSET UNITYSDK_OFFSET(0x9847510)
#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_LOAD_OFFSET UNITYSDK_OFFSET(0x98476B0)
#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_SAVE_OFFSET UNITYSDK_OFFSET(0x9847E50)
#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x9847870)
#define MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9847DC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int SingleBlackboardConfig_TypeDefinitionIndex = 21814;

	class SingleBlackboardConfig : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_ReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(SingleBlackboardConfig_TypeDefinitionIndex)->GetStaticField(0x7FB8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_WriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(SingleBlackboardConfig_TypeDefinitionIndex)->GetStaticField(0x7FC0, 2);
		}
		static ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>** StaticGet_WriteConverts()
		{
			return (::Il2CppArray<::Newtonsoft::Json::JsonConverter*>**)Il2CppClass::FromTypeDefinitionIndex(SingleBlackboardConfig_TypeDefinitionIndex)->GetStaticField(0x7FC8, 2);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardConfigData*>* keys; // 0x10
		::System::String* path; // 0x18
		::System::String* boardName; // 0x20
		::System::String* boardFileName; // 0x28
		::System::Boolean isStatic; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 keysHash; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::DataSharing::SingleBlackboardConfig* LoadAtPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::DataSharing::SingleBlackboardConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_LOADATPATH_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::DataSharing::SingleBlackboardConfig* Load(::System::String* A2844BA7B3ADC246)
		{
			return ((::miHoYo::HYG::DataSharing::SingleBlackboardConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_LOAD_OFFSET))(A2844BA7B3ADC246);
		}

		::System::String* Save()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SINGLEBLACKBOARDCONFIG_SAVE_OFFSET))(this);
		}
	};
}
