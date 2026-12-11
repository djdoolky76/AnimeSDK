#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryListResult_1_TypeDefinitionIndex = 15786;

	template <typename T>
	struct alignas(8) QueryListResult_1
	{
		static ::System::Collections::Generic::List_1<T>** StaticGet__emptyList()
		{
			return (::System::Collections::Generic::List_1<T>**)Il2CppClass::FromTypeDefinitionIndex(QueryListResult_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::UInt64 _ctxId; // 0x0
		::System::Collections::Generic::List_1<T>* _list; // 0x0
		::miHoYo::HYG::QueryContext_1<T>* _ctx; // 0x0
	};
}
