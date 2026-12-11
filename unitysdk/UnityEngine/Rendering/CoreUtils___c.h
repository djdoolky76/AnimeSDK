#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class Assembly; }

#define UNITYENGINE_RENDERING_COREUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CD3390)
#define UNITYENGINE_RENDERING_COREUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD33D0)
#define UNITYENGINE_RENDERING_COREUTILS___C__GETALLASSEMBLYTYPES_B__104_0_OFFSET UNITYSDK_OFFSET(0x14CD33E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreUtils___c_TypeDefinitionIndex = 54413;

	class CoreUtils___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils___c_TypeDefinitionIndex)->GetStaticField(0x286D8, 2);
		}
		static ::System::Func_2<::System::Reflection::Assembly*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*>** StaticGet___9__104_0()
		{
			return (::System::Func_2<::System::Reflection::Assembly*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*>**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils___c_TypeDefinitionIndex)->GetStaticField(0x286E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Type*>* _GetAllAssemblyTypes_b__104_0(::System::Reflection::Assembly* E3528DD04464D710)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS___C__GETALLASSEMBLYTYPES_B__104_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
