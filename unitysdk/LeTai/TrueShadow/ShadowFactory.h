#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace LeTai::Effects { class ScalableBlur; }
namespace LeTai::Effects { class ScalableBlurConfig; }
namespace LeTai::TrueShadow { class ShadowContainer; }
namespace LeTai::TrueShadow { class ShadowSettingSnapshot; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define LETAI_TRUESHADOW_SHADOWFACTORY_GENCOLOREDTEXTURE_OFFSET UNITYSDK_OFFSET(0x13CF8060)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GENERATESHADOW_OFFSET UNITYSDK_OFFSET(0x13CF81F0)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_CACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x13CFA310)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_CUTOUTMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CFA1C0)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_IMPRINTPOSTPROCESSMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF9FA0)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13CEF230)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_OFFSET UNITYSDK_OFFSET(0x13CEF780)
#define LETAI_TRUESHADOW_SHADOWFACTORY_GET_SHADOWPOSTPROCESSMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CFA0E0)
#define LETAI_TRUESHADOW_SHADOWFACTORY_RELEASECONTAINER_OFFSET UNITYSDK_OFFSET(0x13CF4FD0)
#define LETAI_TRUESHADOW_SHADOWFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CFA2F0)
#define LETAI_TRUESHADOW_SHADOWFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFA330)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowFactory_TypeDefinitionIndex = 60380;

	class ShadowFactory : public ::System::Object
	{
	public:
		static ::LeTai::TrueShadow::ShadowFactory** StaticGet_instance()
		{
			return (::LeTai::TrueShadow::ShadowFactory**)Il2CppClass::FromTypeDefinitionIndex(ShadowFactory_TypeDefinitionIndex)->GetStaticField(0x22DB8, 2);
		}
		static ::UnityEngine::Vector4* StaticGet_ALPHA8_TEXTURE_BIAS()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(ShadowFactory_TypeDefinitionIndex)->GetStaticField(0x9EEC, 1);
		}
		static ::UnityEngine::Rect* StaticGet_UNIT_RECT()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(ShadowFactory_TypeDefinitionIndex)->GetStaticField(0x9EFC, 1);
		}
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::LeTai::TrueShadow::ShadowContainer*>* shadowCache; // 0x18
		::UnityEngine::MaterialPropertyBlock* materialProps; // 0x20
		::LeTai::Effects::ScalableBlur* blurProcessor; // 0x28
		::UnityEngine::Material* shadowPostProcessMaterial; // 0x30
		::UnityEngine::Material* imprintPostProcessMaterial; // 0x38
		::LeTai::Effects::ScalableBlurConfig* blurConfig; // 0x40
		::UnityEngine::Material* cutoutMaterial; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY__CTOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* GenColoredTexture(::System::Int32 A558629AC86B2EC8)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GENCOLOREDTEXTURE_OFFSET))(this, A558629AC86B2EC8);
		}

		::LeTai::TrueShadow::ShadowContainer* GenerateShadow(::LeTai::TrueShadow::ShadowSettingSnapshot* A546F8ECDE6F0EBB)
		{
			return ((::LeTai::TrueShadow::ShadowContainer*(*)(::PVOID, ::LeTai::TrueShadow::ShadowSettingSnapshot*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GENERATESHADOW_OFFSET))(this, A546F8ECDE6F0EBB);
		}

		::System::Void ReleaseContainer(::LeTai::TrueShadow::ShadowContainer*& B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::ShadowContainer*&))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_RELEASECONTAINER_OFFSET))(this, B870C43B1E295F4F);
		}

		::UnityEngine::Material* get_ImprintPostProcessMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_IMPRINTPOSTPROCESSMATERIAL_OFFSET))(this);
		}

		::System::Int32 get_CachedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_CACHEDCOUNT_OFFSET))(this);
		}

		::UnityEngine::Material* get_CutoutMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_CUTOUTMATERIAL_OFFSET))(this);
		}

		static ::LeTai::TrueShadow::ShadowFactory* get_Instance()
		{
			return ((::LeTai::TrueShadow::ShadowFactory*(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_INSTANCE_OFFSET))();
		}

		::System::Void Get(::LeTai::TrueShadow::ShadowSettingSnapshot* A546F8ECDE6F0EBB, ::LeTai::TrueShadow::ShadowContainer*& B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::ShadowSettingSnapshot*, ::LeTai::TrueShadow::ShadowContainer*&))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_OFFSET))(this, A546F8ECDE6F0EBB, B870C43B1E295F4F);
		}

		::UnityEngine::Material* get_ShadowPostProcessMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWFACTORY_GET_SHADOWPOSTPROCESSMATERIAL_OFFSET))(this);
		}
	};
}
