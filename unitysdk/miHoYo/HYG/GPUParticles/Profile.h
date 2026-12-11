#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::GPUParticles { class BaseSetting; }
namespace miHoYo::HYG::GPUParticles { class RenderResource; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_GPUPARTICLES_PROFILE_A556CA6A764922D7_OFFSET UNITYSDK_OFFSET(0xBD73CA0)
#define MIHOYO_HYG_GPUPARTICLES_PROFILE_B12C2ACDD01D7278_OFFSET UNITYSDK_OFFSET(0xBD738F0)
#define MIHOYO_HYG_GPUPARTICLES_PROFILE_B4563F9E401B1474_OFFSET UNITYSDK_OFFSET(0xBD73D60)
#define MIHOYO_HYG_GPUPARTICLES_PROFILE_BCE2132124A8DC00_OFFSET UNITYSDK_OFFSET(0xBD737D0)
#define MIHOYO_HYG_GPUPARTICLES_PROFILE__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD73610)
#define MIHOYO_HYG_GPUPARTICLES_PROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD74140)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int Profile_TypeDefinitionIndex = 10684;

	class Profile : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::E84BC4299F012E05<::System::Int32>** StaticGet_B303934B421303E4()
		{
			return (::E84BC4299F012E05<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Profile_TypeDefinitionIndex)->GetStaticField(0xD1C0, 2);
		}
		static ::E84BC4299F012E05<::System::Int32>** StaticGet_F59E6C7A68351386()
		{
			return (::E84BC4299F012E05<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Profile_TypeDefinitionIndex)->GetStaticField(0xD1C8, 2);
		}
		::System::Int32 layer; // 0x18
		::System::Int32 particleType; // 0x1C
		::System::Int32 litType; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Shader* shader; // 0x28
		::UnityEngine::ComputeShader* computeShader; // 0x30
		::UnityEngine::Mesh* mesh; // 0x38
		::UnityEngine::Texture2D* texture; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::GPUParticles::RenderResource*>* renderResources; // 0x48
		::miHoYo::HYG::GPUParticles::BaseSetting* setting; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE__CTOR_OFFSET))(this);
		}

		::System::Void BCE2132124A8DC00()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE_BCE2132124A8DC00_OFFSET))(this);
		}

		::System::Void A556CA6A764922D7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE_A556CA6A764922D7_OFFSET))(this);
		}

		static ::miHoYo::HYG::GPUParticles::BaseSetting* B4563F9E401B1474(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::GPUParticles::BaseSetting*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE_B4563F9E401B1474_OFFSET))(A49D34EC4D431153);
		}

		::System::Void B12C2ACDD01D7278()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PROFILE_B12C2ACDD01D7278_OFFSET))(this);
		}
	};
}
