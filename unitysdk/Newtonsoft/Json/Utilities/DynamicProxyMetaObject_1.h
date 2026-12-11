#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObject.h"

namespace Newtonsoft::Json::Utilities { template <typename T> class DynamicProxy_1; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DynamicProxyMetaObject_1_TypeDefinitionIndex = 55329;

	template <typename T>
	class DynamicProxyMetaObject_1 : public ::System::Dynamic::DynamicMetaObject
	{
	public:
		::Newtonsoft::Json::Utilities::DynamicProxy_1<T>* _proxy; // 0x0
	};
}
