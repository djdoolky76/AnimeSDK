#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/Load/BaseLoadProxy.h"

class B500EA2140E63891;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }

#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_ADDSPRITEREFCOUNT_OFFSET UNITYSDK_OFFSET(0x661C180)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_CHECKEXT_OFFSET UNITYSDK_OFFSET(0x661BA00)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETDYNAMICATLASSPRITECOUNT_OFFSET UNITYSDK_OFFSET(0x661C8A0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETHANDLECOUNT_OFFSET UNITYSDK_OFFSET(0x661BC40)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETSPRITECOUNT_OFFSET UNITYSDK_OFFSET(0x661C7F0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETTOTALMEMORYBYTES_OFFSET UNITYSDK_OFFSET(0x661CA30)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADMATERIALASYNC_OFFSET UNITYSDK_OFFSET(0x661C3A0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADMATERIAL_OFFSET UNITYSDK_OFFSET(0x661B900)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADSPRITEASYNC_OFFSET UNITYSDK_OFFSET(0x661BD00)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADSPRITE_OFFSET UNITYSDK_OFFSET(0x661CDE0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_NEEDDYNAMICSPRITE_OFFSET UNITYSDK_OFFSET(0x661C4B0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_PREPARELIST_OFFSET UNITYSDK_OFFSET(0x661B790)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0x661CAD0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_TRYADDSPRITE_OFFSET UNITYSDK_OFFSET(0x661C6A0)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY_TRYGETSPRITE_OFFSET UNITYSDK_OFFSET(0x661BF90)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x661C640)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY___IFIXBASEPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0x661BCF0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int AssetLoadProxy_TypeDefinitionIndex = 30720;

	class AssetLoadProxy : public ::miHoYo::HYG::Load::BaseLoadProxy
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _handles; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Sprite*, ::System::Int32>>* _spriteRefCount; // 0x18
		::B500EA2140E63891* _dynamicSpriteAtlases; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY__CTOR_OFFSET))(this);
		}

		::System::Void PrepareList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_PREPARELIST_OFFSET))(this);
		}

		::UnityEngine::Material* LoadMaterial(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADMATERIAL_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Int32 GetHandleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETHANDLECOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY___IFIXBASEPROXY_RELEASE_OFFSET))(this);
		}

		::System::Void LoadSpriteAsync(::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::Sprite*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADSPRITEASYNC_OFFSET))(this, F3750C4E81B54C2E, B3D271288425E9AB);
		}

		::System::Void LoadMaterialAsync(::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::Material*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADMATERIALASYNC_OFFSET))(this, F3750C4E81B54C2E, B3D271288425E9AB);
		}

		::System::Boolean TryGetSprite(::System::String* EBAA3FEFFFB55EBC, ::UnityEngine::Sprite*& E6FC202C970E78C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_TRYGETSPRITE_OFFSET))(this, EBAA3FEFFFB55EBC, E6FC202C970E78C9);
		}

		::System::String* CheckExt(::System::String* F3750C4E81B54C2E, ::System::String* A545D80FE659219B)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_CHECKEXT_OFFSET))(this, F3750C4E81B54C2E, A545D80FE659219B);
		}

		::System::Boolean TryAddSprite(::System::String* EBAA3FEFFFB55EBC, ::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::Sprite*& EB577215E01F4D37)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Sprite*, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_TRYADDSPRITE_OFFSET))(this, EBAA3FEFFFB55EBC, E6FC202C970E78C9, EB577215E01F4D37);
		}

		::System::Int32 GetSpriteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETSPRITECOUNT_OFFSET))(this);
		}

		::System::Void AddSpriteRefCount(::System::String* F3750C4E81B54C2E, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_ADDSPRITEREFCOUNT_OFFSET))(this, F3750C4E81B54C2E, E6FC202C970E78C9);
		}

		::System::Int32 GetDynamicAtlasSpriteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETDYNAMICATLASSPRITECOUNT_OFFSET))(this);
		}

		::System::Int64 GetTotalMemoryBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_GETTOTALMEMORYBYTES_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_RELEASE_OFFSET))(this);
		}

		::System::Boolean NeedDynamicSprite(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_NEEDDYNAMICSPRITE_OFFSET))(this, F3750C4E81B54C2E);
		}

		::UnityEngine::Sprite* LoadSprite(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY_LOADSPRITE_OFFSET))(this, F3750C4E81B54C2E);
		}
	};
}
