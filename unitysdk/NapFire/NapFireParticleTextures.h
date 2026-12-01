#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire { class NapFireParticleEmitter; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }

#define NAPFIRE_NAPFIREPARTICLETEXTURES_DESTROY_OFFSET UNITYSDK_OFFSET(0x1D7512C0)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D750E30)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x1D74FE20)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_GET_SPRITES_OFFSET UNITYSDK_OFFSET(0x1D74FE40)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_SET_COLORS_OFFSET UNITYSDK_OFFSET(0x1D74FE30)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_SET_SPRITES_OFFSET UNITYSDK_OFFSET(0x1D74FE50)
#define NAPFIRE_NAPFIREPARTICLETEXTURES_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D74FE60)
#define NAPFIRE_NAPFIREPARTICLETEXTURES__CTOR_OFFSET UNITYSDK_OFFSET(0x1D751400)

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleTextures_TypeDefinitionIndex = 18137;

	class NapFireParticleTextures : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Texture2D*>* cachedSprites; // 0x10
		::UnityEngine::Texture2D* _Colors_k__BackingField; // 0x18
		::UnityEngine::Texture3D* _Sprites_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES__CTOR_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_Colors()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_GET_COLORS_OFFSET))(this);
		}

		::System::Void set_Colors(::UnityEngine::Texture2D* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_SET_COLORS_OFFSET))(this, value);
		}

		::UnityEngine::Texture3D* get_Sprites()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_GET_SPRITES_OFFSET))(this);
		}

		::System::Void set_Sprites(::UnityEngine::Texture3D* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture3D*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_SET_SPRITES_OFFSET))(this, value);
		}

		::System::Void Update(::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireParticleEmitter*>* emitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireParticleEmitter*>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_UPDATE_OFFSET))(this, emitters);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Destroy(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLETEXTURES_DESTROY_OFFSET))(value);
		}
	};
}
