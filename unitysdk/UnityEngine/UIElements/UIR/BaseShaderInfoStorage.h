#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15212A40)
#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15212990)
#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15212A70)
#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152129A0)
#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x152129B0)
#define UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x15212A30)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BaseShaderInfoStorage_TypeDefinitionIndex = 48846;

	class BaseShaderInfoStorage : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerUpdateTexture()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseShaderInfoStorage_TypeDefinitionIndex)->GetStaticField(0x9D18, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerCopyTexture()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseShaderInfoStorage_TypeDefinitionIndex)->GetStaticField(0x9D20, 1);
		}
		static ::System::Int32* StaticGet_s_TextureCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BaseShaderInfoStorage_TypeDefinitionIndex)->GetStaticField(0x9D28, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerGetTextureData()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseShaderInfoStorage_TypeDefinitionIndex)->GetStaticField(0x9D30, 1);
		}
		::System::Boolean _disposed_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_DISPOSE_1_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BASESHADERINFOSTORAGE_GET_DISPOSED_OFFSET))(this);
		}
	};
}
