#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/A871C3DEFE13DBA4.h"

class BC4D9013AE351900_FA21A0FDD2F46C73;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }
namespace miHoYo::HYG::Load { class LoadedBundle; }
namespace miHoYo::HYG::Load { class PrefabLoadProxy; }
namespace miHoYo::HYG::Load { template <typename T> class AssetReceiver_1; }

#define MIHOYO_HYG_RESOURCESUTIL_ALLOCATEASSETLOADPROXY_OFFSET UNITYSDK_OFFSET(0x6AA0C00)
#define MIHOYO_HYG_RESOURCESUTIL_ALLOCATEPREFABLOADPROXY_OFFSET UNITYSDK_OFFSET(0x6AA1250)
#define MIHOYO_HYG_RESOURCESUTIL_BYTETOSTRING_OFFSET UNITYSDK_OFFSET(0x6A9EED0)
#define MIHOYO_HYG_RESOURCESUTIL_DEALLOCATEASSETLOADPROXY_OFFSET UNITYSDK_OFFSET(0x6AA0600)
#define MIHOYO_HYG_RESOURCESUTIL_DEALLOCATEPREFABLOADPROXY_OFFSET UNITYSDK_OFFSET(0x6AA06C0)
#define MIHOYO_HYG_RESOURCESUTIL_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x6AA1000)
#define MIHOYO_HYG_RESOURCESUTIL_DISMISSRESOURCE_OFFSET UNITYSDK_OFFSET(0x6A9FF00)
#define MIHOYO_HYG_RESOURCESUTIL_EDITORLOADASSET_OFFSET UNITYSDK_OFFSET(0x6A9F8B0)
#define MIHOYO_HYG_RESOURCESUTIL_EDITORLOADBINDATATOSTRING_OFFSET UNITYSDK_OFFSET(0x6AA1440)
#define MIHOYO_HYG_RESOURCESUTIL_FIXRESROOTPATH_OFFSET UNITYSDK_OFFSET(0x6A9F950)
#define MIHOYO_HYG_RESOURCESUTIL_GETLOADEDASSETBUNDLES_OFFSET UNITYSDK_OFFSET(0x6AA1300)
#define MIHOYO_HYG_RESOURCESUTIL_GET_USEASSETBUNDLES_OFFSET UNITYSDK_OFFSET(0x6A9EC10)
#define MIHOYO_HYG_RESOURCESUTIL_GET_USEDOWNLOADRES_OFFSET UNITYSDK_OFFSET(0x6AA0BD0)
#define MIHOYO_HYG_RESOURCESUTIL_GET_USEWHITEBOXRES_OFFSET UNITYSDK_OFFSET(0x6A9FB90)
#define MIHOYO_HYG_RESOURCESUTIL_INIT_OFFSET UNITYSDK_OFFSET(0x6AA13B0)
#define MIHOYO_HYG_RESOURCESUTIL_ISASSETEXISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x6A9FBC0)
#define MIHOYO_HYG_RESOURCESUTIL_LOADASSET_1_OFFSET UNITYSDK_OFFSET(0x6AA10F0)
#define MIHOYO_HYG_RESOURCESUTIL_LOADBINDATAASYNC_1_OFFSET UNITYSDK_OFFSET(0x6AA0780)
#define MIHOYO_HYG_RESOURCESUTIL_LOADBINDATAASYNC_OFFSET UNITYSDK_OFFSET(0x6A9FD00)
#define MIHOYO_HYG_RESOURCESUTIL_LOADBINDATATOSTRING_OFFSET UNITYSDK_OFFSET(0x6A9EC40)
#define MIHOYO_HYG_RESOURCESUTIL_LOADBINDATA_OFFSET UNITYSDK_OFFSET(0x6A9ED20)
#define MIHOYO_HYG_RESOURCESUTIL_LOADJSONBINDATATOSTRING_OFFSET UNITYSDK_OFFSET(0x6AA0470)
#define MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNCWITHJOB_OFFSET UNITYSDK_OFFSET(0x6AA0970)
#define MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNC_1_OFFSET UNITYSDK_OFFSET(0x6A9F340)
#define MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNC_OFFSET UNITYSDK_OFFSET(0x6A9FFD0)
#define MIHOYO_HYG_RESOURCESUTIL_LOADPREFABTOPOOL_OFFSET UNITYSDK_OFFSET(0x6A9F0C0)
#define MIHOYO_HYG_RESOURCESUTIL_LOADPREFAB_OFFSET UNITYSDK_OFFSET(0x6AA0270)
#define MIHOYO_HYG_RESOURCESUTIL_PRINT_OFFSET UNITYSDK_OFFSET(0x6A9F5A0)
#define MIHOYO_HYG_RESOURCESUTIL_PROBEASSETEXIST_OFFSET UNITYSDK_OFFSET(0x6AA0CB0)
#define MIHOYO_HYG_RESOURCESUTIL_SET_USEDOWNLOADRES_OFFSET UNITYSDK_OFFSET(0x6AA0240)
#define MIHOYO_HYG_RESOURCESUTIL_SET_USEWHITEBOXRES_OFFSET UNITYSDK_OFFSET(0x6A9F570)
#define MIHOYO_HYG_RESOURCESUTIL_WHITELISTWITHTEXTASSET_OFFSET UNITYSDK_OFFSET(0x6A9F650)
#define MIHOYO_HYG_RESOURCESUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AA0170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcesUtil_TypeDefinitionIndex = 33200;

	class ResourcesUtil : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_ProfilerMarker_LoadPrefabAsyncWithJob()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ResourcesUtil_TypeDefinitionIndex)->GetStaticField(0x96D8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_ProfilerMarker_LoadBinData_IO()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ResourcesUtil_TypeDefinitionIndex)->GetStaticField(0x96E0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_ProfilerMarker_LoadBinDataToString()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ResourcesUtil_TypeDefinitionIndex)->GetStaticField(0x96E8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_ProfilerMarker_ByteToString_Decode()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ResourcesUtil_TypeDefinitionIndex)->GetStaticField(0x96F0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_UseAssetBundles()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_GET_USEASSETBUNDLES_OFFSET))();
		}

		static ::System::String* LoadBinDataToString(::System::String* F3750C4E81B54C2E, ::System::String* AD8D99D9F7B4078D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADBINDATATOSTRING_OFFSET))(F3750C4E81B54C2E, AD8D99D9F7B4078D);
		}

		static ::System::Void LoadPrefabToPool(::Il2CppArray<::System::String*>* E5CD4A640A418B97, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::String*>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADPREFABTOPOOL_OFFSET))(E5CD4A640A418B97, B3D271288425E9AB);
		}

		static ::Il2CppArray<::System::Byte>* LoadBinData(::System::String* F3750C4E81B54C2E, ::System::String* AD8D99D9F7B4078D, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADBINDATA_OFFSET))(F3750C4E81B54C2E, AD8D99D9F7B4078D, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::System::Void set_UseWhiteBoxRes(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_SET_USEWHITEBOXRES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Print()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_PRINT_OFFSET))();
		}

		static ::System::Boolean WhiteListWithTextAsset(::System::String* B080DA903D3EA417)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_WHITELISTWITHTEXTASSET_OFFSET))(B080DA903D3EA417);
		}

		static ::UnityEngine::Object* EditorLoadAsset(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Object*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_EDITORLOADASSET_OFFSET))(F001312809ED3B48, F3750C4E81B54C2E);
		}

		static ::System::String* FixResRootPath(::System::String* F3750C4E81B54C2E, ::System::String* AD8D99D9F7B4078D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_FIXRESROOTPATH_OFFSET))(F3750C4E81B54C2E, AD8D99D9F7B4078D);
		}

		static ::System::Void LoadBinDataAsync(::System::String* F3750C4E81B54C2E, ::System::String* AD8D99D9F7B4078D, ::BC4D9013AE351900_FA21A0FDD2F46C73* A47B8438B7CF25A1, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::BC4D9013AE351900_FA21A0FDD2F46C73*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADBINDATAASYNC_OFFSET))(F3750C4E81B54C2E, AD8D99D9F7B4078D, A47B8438B7CF25A1, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::System::Void DismissResource(::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_DISMISSRESOURCE_OFFSET))(E60C781D5FF2FD9B, F6D653C012CD4418);
		}

		static ::System::Void LoadPrefabAsync(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetReceiver_1<::UnityEngine::GameObject*>* AD454D5519FE2630, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Load::AssetReceiver_1<::UnityEngine::GameObject*>*, ::UnityEngine::Transform*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNC_OFFSET))(F3750C4E81B54C2E, AD454D5519FE2630, EF161BAA3C9EB0E2, E60C781D5FF2FD9B);
		}

		static ::System::Void set_UseDownloadRes(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_SET_USEDOWNLOADRES_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::GameObject* LoadPrefab(::System::String* F3750C4E81B54C2E, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32& E60C781D5FF2FD9B, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*, ::System::UInt32&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADPREFAB_OFFSET))(F3750C4E81B54C2E, EF161BAA3C9EB0E2, E60C781D5FF2FD9B, A28AE8E25EF04884);
		}

		static ::System::Void LoadPrefabAsync_1(::System::String* F3750C4E81B54C2E, ::System::Object* A47B8438B7CF25A1, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::System::String*, ::System::Object*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNC_1_OFFSET))(F3750C4E81B54C2E, A47B8438B7CF25A1, EF161BAA3C9EB0E2, E60C781D5FF2FD9B, A28AE8E25EF04884);
		}

		static ::System::String* LoadJsonBinDataToString(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADJSONBINDATATOSTRING_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean get_UseWhiteBoxRes()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_GET_USEWHITEBOXRES_OFFSET))();
		}

		static ::System::Void DeallocateAssetLoadProxy(::miHoYo::HYG::Load::AssetLoadProxy*& AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Load::AssetLoadProxy*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_DEALLOCATEASSETLOADPROXY_OFFSET))(AF8DFD83196701C8);
		}

		static ::System::Void DeallocatePrefabLoadProxy(::miHoYo::HYG::Load::PrefabLoadProxy*& AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Load::PrefabLoadProxy*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_DEALLOCATEPREFABLOADPROXY_OFFSET))(AF8DFD83196701C8);
		}

		static ::System::Void LoadBinDataAsync_1(::System::String* F3750C4E81B54C2E, ::BC4D9013AE351900_FA21A0FDD2F46C73* A47B8438B7CF25A1, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::String*, ::BC4D9013AE351900_FA21A0FDD2F46C73*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADBINDATAASYNC_1_OFFSET))(F3750C4E81B54C2E, A47B8438B7CF25A1, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::A871C3DEFE13DBA4 LoadPrefabAsyncWithJob(::System::String* F3750C4E81B54C2E, ::System::Object* A47B8438B7CF25A1, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::A871C3DEFE13DBA4(*)(::System::String*, ::System::Object*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADPREFABASYNCWITHJOB_OFFSET))(F3750C4E81B54C2E, A47B8438B7CF25A1, EF161BAA3C9EB0E2, E60C781D5FF2FD9B, A28AE8E25EF04884);
		}

		static ::System::String* ByteToString(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_BYTETOSTRING_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Boolean get_UseDownloadRes()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_GET_USEDOWNLOADRES_OFFSET))();
		}

		static ::miHoYo::HYG::Load::AssetLoadProxy* AllocateAssetLoadProxy()
		{
			return ((::miHoYo::HYG::Load::AssetLoadProxy*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_ALLOCATEASSETLOADPROXY_OFFSET))();
		}

		static ::System::Boolean ProbeAssetExist(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_PROBEASSETEXIST_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void Deallocate(::UnityEngine::Object* F01894C7D94557FD, ::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean B9311612D639ADA1, ::System::Boolean F331880F4AD60D14)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_DEALLOCATE_OFFSET))(F01894C7D94557FD, E60C781D5FF2FD9B, B9311612D639ADA1, F331880F4AD60D14);
		}

		static ::UnityEngine::Object* LoadAsset_1(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E, ::System::UInt32& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Object*(*)(::System::Type*, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_LOADASSET_1_OFFSET))(F001312809ED3B48, F3750C4E81B54C2E, E60C781D5FF2FD9B);
		}

		static ::miHoYo::HYG::Load::PrefabLoadProxy* AllocatePrefabLoadProxy()
		{
			return ((::miHoYo::HYG::Load::PrefabLoadProxy*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_ALLOCATEPREFABLOADPROXY_OFFSET))();
		}

		static ::System::Boolean IsAssetExistInternal(::System::String* F0AEDE923F33A101)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_ISASSETEXISTINTERNAL_OFFSET))(F0AEDE923F33A101);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Load::LoadedBundle*>* GetLoadedAssetBundles()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Load::LoadedBundle*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_GETLOADEDASSETBUNDLES_OFFSET))();
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_INIT_OFFSET))();
		}

		static ::System::String* EditorLoadBinDataToString(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_EDITORLOADBINDATATOSTRING_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
