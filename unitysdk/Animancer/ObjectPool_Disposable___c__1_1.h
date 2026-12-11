#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Animancer
{
	inline static constexpr unsigned int ObjectPool_Disposable___c__1_1_TypeDefinitionIndex = 58043;

	template <typename T>
	class ObjectPool_Disposable___c__1_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_Disposable___c__1_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet___9__1_0()
		{
			return (::System::Action_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_Disposable___c__1_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
