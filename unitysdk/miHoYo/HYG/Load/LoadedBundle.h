#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ACF2B890BA5833FD.h"

namespace System { class String; }
namespace UnityEngine { class AssetBundle; }
namespace UnityEngine { class AssetBundleRequest; }
namespace UnityEngine { class Object; }

#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETASSETBUNDLENAME_OFFSET UNITYSDK_OFFSET(0x67D2CC0)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x67D29D0)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETBINDATALENGTH_OFFSET UNITYSDK_OFFSET(0x67D2910)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_GET_BLOCKID_OFFSET UNITYSDK_OFFSET(0x67D2E80)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_GET_USAGECOUNT_OFFSET UNITYSDK_OFFSET(0x67D2E70)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADASSETASYNC_OFFSET UNITYSDK_OFFSET(0x67D2B70)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADASSET_OFFSET UNITYSDK_OFFSET(0x67D2470)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADBINDATAASYNC_OFFSET UNITYSDK_OFFSET(0x67D2D90)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADBINDATA_OFFSET UNITYSDK_OFFSET(0x67D25C0)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_RECYCLE_OFFSET UNITYSDK_OFFSET(0x67D2840)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_RESET_OFFSET UNITYSDK_OFFSET(0x67D2A70)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_SET_BLOCKID_OFFSET UNITYSDK_OFFSET(0x67D2E90)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_SET_USAGECOUNT_OFFSET UNITYSDK_OFFSET(0x67D29C0)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE_UNLOAD_OFFSET UNITYSDK_OFFSET(0x67D26D0)
#define MIHOYO_HYG_LOAD_LOADEDBUNDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x67D2EA0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int LoadedBundle_TypeDefinitionIndex = 26559;

	class LoadedBundle : public ::System::Object
	{
	public:
		::UnityEngine::AssetBundle* _assetBundle; // 0x10
		::System::Int32 _usageCount_k__BackingField; // 0x18
		::System::UInt32 _blockId_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Object* LoadAsset(::ACF2B890BA5833FD F4F0779D69F56569)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::ACF2B890BA5833FD))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADASSET_OFFSET))(this, F4F0779D69F56569);
		}

		::Il2CppArray<::System::Byte>* LoadBinData(::System::String* F0AEDE923F33A101, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADBINDATA_OFFSET))(this, F0AEDE923F33A101, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Boolean Unload(::System::Boolean EC529F2EC4D90502)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_UNLOAD_OFFSET))(this, EC529F2EC4D90502);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_RECYCLE_OFFSET))(this);
		}

		::System::Int32 GetBinDataLength(::System::String* F0AEDE923F33A101)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETBINDATALENGTH_OFFSET))(this, F0AEDE923F33A101);
		}

		::System::Void set_usageCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_SET_USAGECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AssetBundle* GetAssetBundle()
		{
			return ((::UnityEngine::AssetBundle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETASSETBUNDLE_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::AssetBundle* ECE8C5523764F72F, ::System::UInt32 EE871C88D5BC8500)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AssetBundle*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_RESET_OFFSET))(this, ECE8C5523764F72F, EE871C88D5BC8500);
		}

		::UnityEngine::AssetBundleRequest* LoadAssetAsync(::ACF2B890BA5833FD F4F0779D69F56569)
		{
			return ((::UnityEngine::AssetBundleRequest*(*)(::PVOID, ::ACF2B890BA5833FD))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADASSETASYNC_OFFSET))(this, F4F0779D69F56569);
		}

		::System::String* GetAssetBundleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_GETASSETBUNDLENAME_OFFSET))(this);
		}

		::System::UInt64 LoadBinDataAsync(::System::String* F0AEDE923F33A101, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_LOADBINDATAASYNC_OFFSET))(this, F0AEDE923F33A101, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Int32 get_usageCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_GET_USAGECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_blockId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_GET_BLOCKID_OFFSET))(this);
		}

		::System::Void set_blockId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADEDBUNDLE_SET_BLOCKID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
