#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/Method_CameraLogCategory.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }

#define KFMIJPFGLEN___C_ENFFAKMJGID_OFFSET UNITYSDK_OFFSET(0x14AD2380)
#define KFMIJPFGLEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AD2330)
#define KFMIJPFGLEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD2370)

inline static constexpr unsigned int KFMIJPFGLEN___c_TypeDefinitionIndex = 64990;

class KFMIJPFGLEN___c : public ::System::Object
{
public:
	static ::System::Action_5<::System::Object*, ::System::Boolean, ::System::String*, ::UnityEngine::Color, ::System::Single>** StaticGet___9__26_0()
	{
		return (::System::Action_5<::System::Object*, ::System::Boolean, ::System::String*, ::UnityEngine::Color, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(KFMIJPFGLEN___c_TypeDefinitionIndex)->GetStaticField(0x48FB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFMIJPFGLEN___c_TypeDefinitionIndex)->GetStaticField(0x48FB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMIJPFGLEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMIJPFGLEN___C__CTOR_OFFSET))(this);
	}

	::System::Void ENFFAKMJGID(::PipelineCamera::Method_CameraLogCategory FGEPOFPEBBO, ::System::Boolean CDAAIFNAIMO, ::System::String* BCEPDKEODDN, ::UnityEngine::Color FMPOIEBNLFK, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::Method_CameraLogCategory, ::System::Boolean, ::System::String*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + KFMIJPFGLEN___C_ENFFAKMJGID_OFFSET))(this, FGEPOFPEBBO, CDAAIFNAIMO, BCEPDKEODDN, FMPOIEBNLFK, HNADDAHLIFJ);
	}
};
