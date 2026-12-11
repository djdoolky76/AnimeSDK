#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG::Load { class LoadedBundle; }

#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_CLEARRESOURCEHANDLE_OFFSET UNITYSDK_OFFSET(0x627DC10)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x627D6E0)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_GETLOADEDASSETBUNDLES_OFFSET UNITYSDK_OFFSET(0x627D9D0)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_INSERTNEWRESOURCEHANDLE_OFFSET UNITYSDK_OFFSET(0x627D440)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_LOADASSETINDEX_OFFSET UNITYSDK_OFFSET(0x627DB70)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_PRINT_OFFSET UNITYSDK_OFFSET(0x627D640)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_REMOVEOCCUPIEDBLOCKS_OFFSET UNITYSDK_OFFSET(0x627DAD0)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_REMOVERESOURCEHANDLE_OFFSET UNITYSDK_OFFSET(0x627D510)
#define MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x627D5D0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int ExternalResourceProvider_TypeDefinitionIndex = 26285;

	class ExternalResourceProvider : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* _loadedResourceHandles; // 0x10
		::System::UInt32 _autoIncrement; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER__CTOR_OFFSET))(this);
		}

		::System::UInt32 InsertNewResourceHandle(::System::UInt64 F53C488BAE32CF2B)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_INSERTNEWRESOURCEHANDLE_OFFSET))(this, F53C488BAE32CF2B);
		}

		::System::Boolean RemoveResourceHandle(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_REMOVERESOURCEHANDLE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void Print()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_PRINT_OFFSET))(this);
		}

		::System::Void Deallocate(::UnityEngine::Object* F01894C7D94557FD, ::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean B9311612D639ADA1, ::System::Boolean F331880F4AD60D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_DEALLOCATE_OFFSET))(this, F01894C7D94557FD, E60C781D5FF2FD9B, B9311612D639ADA1, F331880F4AD60D14);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Load::LoadedBundle*>* GetLoadedAssetBundles()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Load::LoadedBundle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_GETLOADEDASSETBUNDLES_OFFSET))(this);
		}

		::System::Void RemoveOccupiedBlocks(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* E10A7E14F35314DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_REMOVEOCCUPIEDBLOCKS_OFFSET))(this, E10A7E14F35314DD);
		}

		::System::Boolean LoadAssetIndex(::System::Boolean B895A14F66607291)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_LOADASSETINDEX_OFFSET))(this, B895A14F66607291);
		}

		::System::Void ClearResourceHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_EXTERNALRESOURCEPROVIDER_CLEARRESOURCEHANDLE_OFFSET))(this);
		}
	};
}
