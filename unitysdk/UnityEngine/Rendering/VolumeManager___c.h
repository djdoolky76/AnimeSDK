#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering { class VolumeManager; }

#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CCB3B0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CCB3D0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C__FILTERVOLUMECOMPONENTTYPES_B__15_0_OFFSET UNITYSDK_OFFSET(0x14CCB3E0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C__GETVOLUMES_B__45_0_OFFSET UNITYSDK_OFFSET(0x14CCB420)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C__RELOADBASETYPES_B__32_0_OFFSET UNITYSDK_OFFSET(0x14CCB3F0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x14CCB490)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeManager___c_TypeDefinitionIndex = 54404;

	class VolumeManager___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::ValueTuple_2<::System::String*, ::System::Type*>, ::System::String*>** StaticGet___9__15_0()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::String*, ::System::Type*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager___c_TypeDefinitionIndex)->GetStaticField(0x28740, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager___c_TypeDefinitionIndex)->GetStaticField(0x28748, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Rendering::Volume*>** StaticGet___9__45_0()
		{
			return (::System::Predicate_1<::UnityEngine::Rendering::Volume*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager___c_TypeDefinitionIndex)->GetStaticField(0x28750, 2);
		}
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager___c_TypeDefinitionIndex)->GetStaticField(0x28758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::String* _FilterVolumeComponentTypes_b__15_0(::System::ValueTuple_2<::System::String*, ::System::Type*> A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::ValueTuple_2<::System::String*, ::System::Type*>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C__FILTERVOLUMECOMPONENTTYPES_B__15_0_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Boolean _ReloadBaseTypes_b__32_0(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C__RELOADBASETYPES_B__32_0_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean _GetVolumes_b__45_0(::UnityEngine::Rendering::Volume* EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C__GETVOLUMES_B__45_0_OFFSET))(this, EA22924C70403BEB);
		}

		::UnityEngine::Rendering::VolumeManager* __cctor_b__49_0()
		{
			return ((::UnityEngine::Rendering::VolumeManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
