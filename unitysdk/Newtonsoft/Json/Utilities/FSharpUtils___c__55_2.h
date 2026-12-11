#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T1, typename T2> class Tuple_2; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int FSharpUtils___c__55_2_TypeDefinitionIndex = 55470;

	template <typename T1, typename T2>
	class FSharpUtils___c__55_2 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FSharpUtils___c__55_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Tuple_2<::System::Object*, T1>*>** StaticGet___9__55_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Tuple_2<::System::Object*, T1>*>**)Il2CppClass::FromTypeDefinitionIndex(FSharpUtils___c__55_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
