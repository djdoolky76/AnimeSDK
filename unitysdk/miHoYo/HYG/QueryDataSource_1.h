#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QueryDataSource.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryDataSource_1_TypeDefinitionIndex = 21607;

	template <typename T>
	class QueryDataSource_1 : public ::miHoYo::HYG::QueryDataSource
	{
	public:
		::System::UInt32 _guid; // 0x0
	};
}
