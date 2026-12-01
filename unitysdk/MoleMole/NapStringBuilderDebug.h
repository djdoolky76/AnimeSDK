#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace MoleMole { class NapStringBuilderDebug_AKGFFDEBGIE; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GUIStyle; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_GETSCREENPOS_OFFSET UNITYSDK_OFFSET(0x210D06D0)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_RELEASESCREENPOS_OFFSET UNITYSDK_OFFSET(0x210D0610)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x210D0BE0)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_SBFROMPOOL_OFFSET UNITYSDK_OFFSET(0x210D0AA0)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0x210D0CD0)

namespace MoleMole
{
	inline static constexpr unsigned int NapStringBuilderDebug_TypeDefinitionIndex = 8331;

	class NapStringBuilderDebug : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::NapStringBuilderDebug_AKGFFDEBGIE** StaticGet_OnGUIHandlers()
		{
			return (::MoleMole::NapStringBuilderDebug_AKGFFDEBGIE**)Il2CppClass::FromTypeDefinitionIndex(NapStringBuilderDebug_TypeDefinitionIndex)->GetStaticField(0x6E30);
		}
		static ::System::Collections::Generic::List_1<::System::Text::StringBuilder*>** StaticGet_AJKBNBFBCHE()
		{
			return (::System::Collections::Generic::List_1<::System::Text::StringBuilder*>**)Il2CppClass::FromTypeDefinitionIndex(NapStringBuilderDebug_TypeDefinitionIndex)->GetStaticField(0x6E38);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Object*>** StaticGet_DNFDILKDKED()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapStringBuilderDebug_TypeDefinitionIndex)->GetStaticField(0x6E40);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG__CTOR_OFFSET))(this);
		}

		static ::System::Void ReleaseScreenPos(::UnityEngine::Object* KIHJKGJBOGD)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_RELEASESCREENPOS_OFFSET))(KIHJKGJBOGD);
		}

		static ::UnityEngine::Rect GetScreenPos(::UnityEngine::Object* KIHJKGJBOGD, ::System::String* KGCEBLMAJAJ, ::UnityEngine::GUIStyle* EMMINOEFLIC)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Object*, ::System::String*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_GETSCREENPOS_OFFSET))(KIHJKGJBOGD, KGCEBLMAJAJ, EMMINOEFLIC);
		}

		static ::System::Text::StringBuilder* SBFromPool()
		{
			return ((::System::Text::StringBuilder*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_SBFROMPOOL_OFFSET))();
		}

		static ::System::Void ReturnToPool(::System::Text::StringBuilder* OIGJFODGGEB)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_RETURNTOPOOL_OFFSET))(OIGJFODGGEB);
		}
	};
}
