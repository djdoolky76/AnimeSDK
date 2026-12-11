#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { template <typename T> class QueryConfigVarContext_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryContextComparer_1_TypeDefinitionIndex = 21900;

	template <typename T>
	class QueryContextComparer_1 : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::QueryConfigVarContext_1<T>*>** StaticGet_ScoreDesc()
		{
			return (::System::Comparison_1<::miHoYo::HYG::QueryConfigVarContext_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(QueryContextComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
