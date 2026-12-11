#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class ResolveEventArgs; }
namespace System { class ResolveEventHandler; }
namespace System::Reflection { class Assembly; }

#define UNITYENGINE_CLASSLIBRARYINITIALIZER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1507FAC0)
#define UNITYENGINE_CLASSLIBRARYINITIALIZER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1507FB00)
#define UNITYENGINE_CLASSLIBRARYINITIALIZER___C__INITASSEMBLYREDIRECTIONS_B__2_0_OFFSET UNITYSDK_OFFSET(0x1507FB10)

namespace UnityEngine
{
	inline static constexpr unsigned int ClassLibraryInitializer___c_TypeDefinitionIndex = 52581;

	class ClassLibraryInitializer___c : public ::System::Object
	{
	public:
		static ::System::ResolveEventHandler** StaticGet___9__2_0()
		{
			return (::System::ResolveEventHandler**)Il2CppClass::FromTypeDefinitionIndex(ClassLibraryInitializer___c_TypeDefinitionIndex)->GetStaticField(0x2A4C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClassLibraryInitializer___c_TypeDefinitionIndex)->GetStaticField(0x2A4C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER___C__CTOR_OFFSET))(this);
		}

		::System::Reflection::Assembly* _InitAssemblyRedirections_b__2_0(::System::Object* FFBE49A82BA1ACC4, ::System::ResolveEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID, ::System::Object*, ::System::ResolveEventArgs*))((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER___C__INITASSEMBLYREDIRECTIONS_B__2_0_OFFSET))(this, FFBE49A82BA1ACC4, B16B01AD73B7A9C7);
		}
	};
}
