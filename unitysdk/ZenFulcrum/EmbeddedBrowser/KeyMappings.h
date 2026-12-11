#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/KeyCode.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Event; }

#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETUNITYKEYCODE_OFFSET UNITYSDK_OFFSET(0x15375930)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETWINDOWSKEYCODE_OFFSET UNITYSDK_OFFSET(0x153759C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15375B00)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int KeyMappings_TypeDefinitionIndex = 56278;

	class KeyMappings : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::KeyCode>** StaticGet_reverseMappings()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::KeyCode>**)Il2CppClass::FromTypeDefinitionIndex(KeyMappings_TypeDefinitionIndex)->GetStaticField(0x2BF08, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::KeyCode, ::System::Int32>** StaticGet_mappings()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::KeyCode, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KeyMappings_TypeDefinitionIndex)->GetStaticField(0x2BF10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::KeyCode GetUnityKeyCode(::System::Int32 E1115349E64B7006)
		{
			return ((::UnityEngine::KeyCode(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETUNITYKEYCODE_OFFSET))(E1115349E64B7006);
		}

		static ::System::Int32 GetWindowsKeyCode(::UnityEngine::Event* E8983B5AA1C9F3C6)
		{
			return ((::System::Int32(*)(::UnityEngine::Event*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETWINDOWSKEYCODE_OFFSET))(E8983B5AA1C9F3C6);
		}
	};
}
