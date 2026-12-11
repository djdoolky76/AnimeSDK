#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShaderPropertyType.h"

class B3FD946FA844DB6E;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACD7D9CEF413D213_A505E93529AC643D_OFFSET UNITYSDK_OFFSET(0xAF14370)
#define ACD7D9CEF413D213_E1F8088E4FA6B7E0_OFFSET UNITYSDK_OFFSET(0xAF146E0)
#define ACD7D9CEF413D213_E5C797A762ECCBCB_OFFSET UNITYSDK_OFFSET(0xAF14870)
#define ACD7D9CEF413D213__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF14350)

inline static constexpr unsigned int ACD7D9CEF413D213_TypeDefinitionIndex = 715;

class ACD7D9CEF413D213 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B3F0CC15B21BE5C3()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ACD7D9CEF413D213_TypeDefinitionIndex)->GetStaticField(0x7B2C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACD7D9CEF413D213__CCTOR_OFFSET))();
	}

	static ::System::Boolean A505E93529AC643D(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Collections::Generic::List_1<::System::Int32>*& F5A215C8BA349BBC, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderPropertyType>*& F8274F44BEDBCE10)
	{
		return ((::System::Boolean(*)(::UnityEngine::Shader*, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderPropertyType>*&))((::PBYTE)hIl2Cpp + ACD7D9CEF413D213_A505E93529AC643D_OFFSET))(F6CD076F48C9FDE8, F5A215C8BA349BBC, F8274F44BEDBCE10);
	}

	static ::System::Boolean E1F8088E4FA6B7E0(::UnityEngine::Material* F1CD1F88EA7405C7)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + ACD7D9CEF413D213_E1F8088E4FA6B7E0_OFFSET))(F1CD1F88EA7405C7);
	}

	static ::System::Boolean E5C797A762ECCBCB(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::B3FD946FA844DB6E*& F702B42BF3078ADF)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::B3FD946FA844DB6E*&))((::PBYTE)hIl2Cpp + ACD7D9CEF413D213_E5C797A762ECCBCB_OFFSET))(EE32B1CCBFAD5A5B, F702B42BF3078ADF);
	}
};
