#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace Coffee::UIParticleInternal { template <typename T> class ObjectRepository_1; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Material; }

#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_2_OFFSET UNITYSDK_OFFSET(0xD8BEAB0)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_3_OFFSET UNITYSDK_OFFSET(0xD8BEC80)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD8BEE30)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xD8BE9B0)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_RELEASE_OFFSET UNITYSDK_OFFSET(0xD8BC4A0)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_VALID_OFFSET UNITYSDK_OFFSET(0xD8BC500)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8BEE90)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int MaterialRepository_TypeDefinitionIndex = 60553;

	class MaterialRepository : public ::System::Object
	{
	public:
		static ::Coffee::UIParticleInternal::ObjectRepository_1<::UnityEngine::Material*>** StaticGet_s_Repository()
		{
			return (::Coffee::UIParticleInternal::ObjectRepository_1<::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialRepository_TypeDefinitionIndex)->GetStaticField(0x214B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY__CCTOR_OFFSET))();
		}

		static ::System::Void Get(::UnityEngine::Hash128 A558629AC86B2EC8, ::UnityEngine::Material*& B81365029BF3C26C, ::System::Func_1<::UnityEngine::Material*>* B0E7320089306B89)
		{
			return ((::System::Void(*)(::UnityEngine::Hash128, ::UnityEngine::Material*&, ::System::Func_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET))(A558629AC86B2EC8, B81365029BF3C26C, B0E7320089306B89);
		}

		static ::System::Void Get_2(::UnityEngine::Hash128 A558629AC86B2EC8, ::UnityEngine::Material*& B81365029BF3C26C, ::System::String* EEF172B140080CBD, ::Il2CppArray<::System::String*>* EAF2166BEC6FD754)
		{
			return ((::System::Void(*)(::UnityEngine::Hash128, ::UnityEngine::Material*&, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_2_OFFSET))(A558629AC86B2EC8, B81365029BF3C26C, EEF172B140080CBD, EAF2166BEC6FD754);
		}

		static ::System::Boolean Valid(::UnityEngine::Hash128 A558629AC86B2EC8, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Hash128, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_VALID_OFFSET))(A558629AC86B2EC8, B81365029BF3C26C);
		}

		static ::System::Void Get_3(::UnityEngine::Hash128 A558629AC86B2EC8, ::UnityEngine::Material*& B81365029BF3C26C, ::System::String* EEF172B140080CBD)
		{
			return ((::System::Void(*)(::UnityEngine::Hash128, ::UnityEngine::Material*&, ::System::String*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_3_OFFSET))(A558629AC86B2EC8, B81365029BF3C26C, EEF172B140080CBD);
		}

		static ::System::Int32 get_count()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_COUNT_OFFSET))();
		}

		static ::System::Void Release(::UnityEngine::Material*& B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_RELEASE_OFFSET))(B81365029BF3C26C);
		}
	};
}
