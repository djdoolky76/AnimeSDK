#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_ERODEDILATE_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7DF5B0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ErodeDilate_ShaderProp_TypeDefinitionIndex = 57808;

	class ErodeDilate_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DilateRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ErodeDilate_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97E4, 1);
		}
		static ::System::Int32* StaticGet_ErodeRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ErodeDilate_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97E8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
