#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class PlayerAccessoryTabData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x1DA61C70)
#define MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA_ICLDAIDNKDN_OFFSET UNITYSDK_OFFSET(0x1DA61B70)
#define MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA61B60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PlayerAccessorySkinData_TypeDefinitionIndex = 89395;

	class PlayerAccessorySkinData : public ::System::Object
	{
	public:
		::System::Int32 AvatarID; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Tips; // 0x18
		::Il2CppArray<::MoleMole::Config::PlayerAccessoryTabData*>* TabConfigs; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::PlayerAccessoryTabData*>* TabCfgDict; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean ICLDAIDNKDN(::System::Int32 CNEJMJJCLMJ, ::MoleMole::Config::PlayerAccessoryTabData*& FNBDDGINFIM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Config::PlayerAccessoryTabData*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA_ICLDAIDNKDN_OFFSET))(this, CNEJMJJCLMJ, FNBDDGINFIM);
		}

		::System::Void GDLLGIDKGHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERACCESSORYSKINDATA_GDLLGIDKGHM_OFFSET))(this);
		}
	};
}
