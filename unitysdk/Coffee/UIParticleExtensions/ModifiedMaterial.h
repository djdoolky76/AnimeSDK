#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }

#define COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL_ADD_OFFSET UNITYSDK_OFFSET(0x1F7A0400)
#define COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL_REMOVE_OFFSET UNITYSDK_OFFSET(0x1F79D0E0)
#define COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F7BDD80)
#define COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BDD70)

namespace Coffee::UIParticleExtensions
{
	inline static constexpr unsigned int ModifiedMaterial_TypeDefinitionIndex = 35298;

	class ModifiedMaterial : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_Entries()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ModifiedMaterial_TypeDefinitionIndex)->GetStaticField(0x2B7D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Material* Add(::UnityEngine::Material* baseMat, ::UnityEngine::Texture* texture, ::System::Int32 id)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL_ADD_OFFSET))(baseMat, texture, id);
		}

		static ::System::Void Remove(::UnityEngine::Material* customMat)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEEXTENSIONS_MODIFIEDMATERIAL_REMOVE_OFFSET))(customMat);
		}
	};
}
