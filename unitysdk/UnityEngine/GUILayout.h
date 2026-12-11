#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine { class GUILayoutOption; }
namespace UnityEngine { class GUIStyle; }

#define UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_1_OFFSET UNITYSDK_OFFSET(0x150C1310)
#define UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x150C10B0)
#define UNITYENGINE_GUILAYOUT_BUTTON_OFFSET UNITYSDK_OFFSET(0x150C11E0)
#define UNITYENGINE_GUILAYOUT_DOBUTTON_OFFSET UNITYSDK_OFFSET(0x150C12B0)
#define UNITYENGINE_GUILAYOUT_DOLABEL_OFFSET UNITYSDK_OFFSET(0x150C1060)
#define UNITYENGINE_GUILAYOUT_ENDHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x150C1300)
#define UNITYENGINE_GUILAYOUT_HEIGHT_OFFSET UNITYSDK_OFFSET(0x150BCF10)
#define UNITYENGINE_GUILAYOUT_LABEL_OFFSET UNITYSDK_OFFSET(0x150C0F90)
#define UNITYENGINE_GUILAYOUT_WIDTH_OFFSET UNITYSDK_OFFSET(0x150BCEA0)

namespace UnityEngine
{
	inline static constexpr unsigned int GUILayout_TypeDefinitionIndex = 59754;

	class GUILayout : public ::System::Object
	{
	public:
		static ::UnityEngine::GUILayoutOption* Width(::System::Single A3E33A54D93E6797)
		{
			return ((::UnityEngine::GUILayoutOption*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_WIDTH_OFFSET))(A3E33A54D93E6797);
		}

		static ::System::Void Label(::System::String* A2844BA7B3ADC246, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_LABEL_OFFSET))(A2844BA7B3ADC246, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::System::Void BeginHorizontal(::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET))(EE7BAD7D08F5004D, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::UnityEngine::GUILayoutOption* Height(::System::Single FD358CE667466C93)
		{
			return ((::UnityEngine::GUILayoutOption*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_HEIGHT_OFFSET))(FD358CE667466C93);
		}

		static ::System::Void DoLabel(::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_DOLABEL_OFFSET))(EE7BAD7D08F5004D, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::System::Boolean Button(::System::String* A2844BA7B3ADC246, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_BUTTON_OFFSET))(A2844BA7B3ADC246, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::System::Void EndHorizontal()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_ENDHORIZONTAL_OFFSET))();
		}

		static ::System::Boolean DoButton(::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_DOBUTTON_OFFSET))(EE7BAD7D08F5004D, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::System::Void BeginHorizontal_1(::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_1_OFFSET))(ACC27FDF5E202582);
		}
	};
}
