#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Dynamic { class DynamicMetaObject; }
namespace System::Linq::Expressions { class Expression; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DynamicProxyMetaObject_1___c_TypeDefinitionIndex = 55316;

	template <typename T>
	class DynamicProxyMetaObject_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicProxyMetaObject_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Dynamic::DynamicMetaObject*, ::System::Linq::Expressions::Expression*>** StaticGet___9__18_0()
		{
			return (::System::Func_2<::System::Dynamic::DynamicMetaObject*, ::System::Linq::Expressions::Expression*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicProxyMetaObject_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
