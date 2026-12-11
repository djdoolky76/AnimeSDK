#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriWareDecrypter_CallbackFromNativeDelegate; }
namespace CriWare { class CriWareDecrypter_Config; }
namespace System { class String; }

#define CRIWARE_CRIWAREDECRYPTER_CALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0xD916200)
#define CRIWARE_CRIWAREDECRYPTER_CRIWARE784C4141_OFFSET UNITYSDK_OFFSET(0xD916160)
#define CRIWARE_CRIWAREDECRYPTER_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0xD90C960)
#define CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD90C990)

namespace CriWare
{
	inline static constexpr unsigned int CriWareDecrypter_TypeDefinitionIndex = 57352;

	class CriWareDecrypter : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet_temporalStorage()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(CriWareDecrypter_TypeDefinitionIndex)->GetStaticField(0x9C08, 1);
		}

		static ::System::Boolean Initialize(::System::String* A4976DFCF4542F84, ::System::Boolean EA16AF1217CF46FB, ::System::Boolean AF18BD0279AC7AE8)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET))(A4976DFCF4542F84, EA16AF1217CF46FB, AF18BD0279AC7AE8);
		}

		static ::System::Boolean Initialize_1(::CriWare::CriWareDecrypter_Config* F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::CriWare::CriWareDecrypter_Config*))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREDECRYPTER_INITIALIZE_1_OFFSET))(F060E33C3417F783);
		}

		static ::System::Int32 CRIWARE784C4141(::System::Boolean B6F7818D15660164, ::System::Boolean EFDB40DFFC16A41F, ::CriWare::CriWareDecrypter_CallbackFromNativeDelegate* FED501E57977C463, ::System::IntPtr E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::System::Boolean, ::System::Boolean, ::CriWare::CriWareDecrypter_CallbackFromNativeDelegate*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREDECRYPTER_CRIWARE784C4141_OFFSET))(B6F7818D15660164, EFDB40DFFC16A41F, FED501E57977C463, E6305A864FEE47A4);
		}

		static ::System::UInt64 CallbackFromNative(::System::IntPtr E82478EF5D92ECF7)
		{
			return ((::System::UInt64(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREDECRYPTER_CALLBACKFROMNATIVE_OFFSET))(E82478EF5D92ECF7);
		}
	};
}
