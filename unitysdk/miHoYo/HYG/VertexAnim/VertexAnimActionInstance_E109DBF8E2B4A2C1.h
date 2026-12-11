#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_E109DBF8E2B4A2C1__CCTOR_OFFSET UNITYSDK_OFFSET(0xB91ADD0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_E109DBF8E2B4A2C1__CTOR_OFFSET UNITYSDK_OFFSET(0xB91ADC0)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimActionInstance_E109DBF8E2B4A2C1_TypeDefinitionIndex = 9465;

	class VertexAnimActionInstance_E109DBF8E2B4A2C1 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_E5AB83DBE1C6FA46()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimActionInstance_E109DBF8E2B4A2C1_TypeDefinitionIndex)->GetStaticField(0x8188, 1);
		}
		static ::System::Int32* StaticGet_F71C2171C2A73178()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimActionInstance_E109DBF8E2B4A2C1_TypeDefinitionIndex)->GetStaticField(0x818C, 1);
		}
		static ::System::Int32* StaticGet_FC376276BBFEEF6B()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimActionInstance_E109DBF8E2B4A2C1_TypeDefinitionIndex)->GetStaticField(0x8190, 1);
		}
		static ::System::Int32* StaticGet_A14FB9DEA5CE03B5()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimActionInstance_E109DBF8E2B4A2C1_TypeDefinitionIndex)->GetStaticField(0x8194, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_E109DBF8E2B4A2C1__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_E109DBF8E2B4A2C1__CCTOR_OFFSET))();
		}
	};
}
