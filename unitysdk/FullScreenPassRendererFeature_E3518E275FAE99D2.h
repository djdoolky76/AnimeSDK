#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_B1425A0BA3D48DF8_OFFSET UNITYSDK_OFFSET(0x14E5CAD0)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_B60ED393E69C128D_OFFSET UNITYSDK_OFFSET(0x14E5C490)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_BB3C9CE90637C1BA_OFFSET UNITYSDK_OFFSET(0x14E5C890)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x14E5CE30)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x14E5C5A0)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_FB4FFF829B0C8445_OFFSET UNITYSDK_OFFSET(0x14E5CBB0)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_FF17E50A09560C85_OFFSET UNITYSDK_OFFSET(0x14E5CB60)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5D240)
#define FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5C840)

inline static constexpr unsigned int FullScreenPassRendererFeature_E3518E275FAE99D2_TypeDefinitionIndex = 48015;

class FullScreenPassRendererFeature_E3518E275FAE99D2 : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
{
public:
	static ::UnityEngine::MaterialPropertyBlock** StaticGet_E145B67152D4D28B()
	{
		return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(FullScreenPassRendererFeature_E3518E275FAE99D2_TypeDefinitionIndex)->GetStaticField(0x29850, 2);
	}
	::UnityEngine::Material* FC4588CF11654BC2; // 0xE0
	::UnityEngine::Rendering::RTHandle* BB8DE9812A28AA19; // 0xE8
	::System::Boolean AC3E504951323ACA; // 0xF0
	::System::Boolean FCDF09EA84F792A5; // 0xF1
	::System::Byte _padding0[0x2];
	::System::Int32 BDA4C4113E613926; // 0xF4

	::System::Void _ctor(::System::String* BB8014CF68A121E0)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2__CTOR_OFFSET))(this, BB8014CF68A121E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2__CCTOR_OFFSET))();
	}

	::System::Void B60ED393E69C128D(::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE, ::System::Boolean ABAF067C4AA638AD, ::System::Boolean EC151D0EF5BDCBA8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_B60ED393E69C128D_OFFSET))(this, B81365029BF3C26C, A49A55C10B2E1BEE, ABAF067C4AA638AD, EC151D0EF5BDCBA8);
	}

	::System::Void BB3C9CE90637C1BA(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_BB3C9CE90637C1BA_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
	}

	::System::Void B1425A0BA3D48DF8(::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_B1425A0BA3D48DF8_OFFSET))(this, A647DED12DEDADCB);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_F1B304E66804104C_OFFSET))(this);
	}

	static ::System::Void FF17E50A09560C85(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FD3041836DF6D607)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_FF17E50A09560C85_OFFSET))(BA7C6ED53DB25D8F, FD3041836DF6D607);
	}

	static ::System::Void FB4FFF829B0C8445(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FD3041836DF6D607, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_FB4FFF829B0C8445_OFFSET))(BA7C6ED53DB25D8F, FD3041836DF6D607, B81365029BF3C26C, A49A55C10B2E1BEE);
	}

	::System::Void EBAB35BC9CED65C3(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_E3518E275FAE99D2_EBAB35BC9CED65C3_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
	}
};
