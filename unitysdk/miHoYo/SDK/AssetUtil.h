#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class AssetBundle; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define MIHOYO_SDK_ASSETUTIL_ASBUNLOAD_OFFSET UNITYSDK_OFFSET(0x83B4FA0)
#define MIHOYO_SDK_ASSETUTIL_CALLMETHODWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x83B5360)
#define MIHOYO_SDK_ASSETUTIL_CREATEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x83B5250)
#define MIHOYO_SDK_ASSETUTIL_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x83B4CC0)
#define MIHOYO_SDK_ASSETUTIL_GETASSETASBFULLPATH_OFFSET UNITYSDK_OFFSET(0x83B4ED0)
#define MIHOYO_SDK_ASSETUTIL_HASMETHODWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x83B5000)
#define MIHOYO_SDK_ASSETUTIL_LOADFROMASB_OFFSET UNITYSDK_OFFSET(0x83B4960)
#define MIHOYO_SDK_ASSETUTIL_LOADJSONFILE_OFFSET UNITYSDK_OFFSET(0x83B4D80)
#define MIHOYO_SDK_ASSETUTIL_LOADRESOURCE_OFFSET UNITYSDK_OFFSET(0x83B4770)
#define MIHOYO_SDK_ASSETUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x83B4EC0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AssetUtil_TypeDefinitionIndex = 45996;

	class AssetUtil : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_MiHoYoSDKAsbPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AssetUtil_TypeDefinitionIndex)->GetStaticField(0x4568, 2);
		}
		static ::UnityEngine::AssetBundle** StaticGet__assetBundle()
		{
			return (::UnityEngine::AssetBundle**)Il2CppClass::FromTypeDefinitionIndex(AssetUtil_TypeDefinitionIndex)->GetStaticField(0x4570, 2);
		}
		// static const ::System::String* ASB_ROOT_PATH; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Object* LoadResource(::System::String* F3750C4E81B54C2E, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_LOADRESOURCE_OFFSET))(F3750C4E81B54C2E, F001312809ED3B48);
		}

		static ::System::Void DestroyGameObject(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_DESTROYGAMEOBJECT_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::String* LoadJsonFile(::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_LOADJSONFILE_OFFSET))(F13DBDEDEC1CD97D);
		}

		static ::UnityEngine::Object* LoadFromAsb(::System::String* F3750C4E81B54C2E, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_LOADFROMASB_OFFSET))(F3750C4E81B54C2E, F001312809ED3B48);
		}

		static ::System::String* GetAssetAsbFullPath(::System::String* F3750C4E81B54C2E, ::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_GETASSETASBFULLPATH_OFFSET))(F3750C4E81B54C2E, F001312809ED3B48);
		}

		static ::System::Void AsbUnload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_ASBUNLOAD_OFFSET))();
		}

		static ::System::Boolean HasMethodWithParameters(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F, ::System::Int32 A9FD696389573430)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_HASMETHODWITHPARAMETERS_OFFSET))(F001312809ED3B48, F68944EED7D71C0F, A9FD696389573430);
		}

		static ::UnityEngine::GameObject* CreateGameObject(::System::String* F3750C4E81B54C2E, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_CREATEGAMEOBJECT_OFFSET))(F3750C4E81B54C2E, E72BDBB74FF9E4A2);
		}

		static ::System::Object* CallMethodWithParameters(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ASSETUTIL_CALLMETHODWITHPARAMETERS_OFFSET))(F001312809ED3B48, F68944EED7D71C0F, ADEAA7EFA6EC9F9F);
		}
	};
}
