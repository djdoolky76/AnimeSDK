#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoList_1_TypeDefinitionIndex = 36306;

	template <typename T>
	class ProtoList_1 : public ::System::Object
	{
	public:
		// static const ::Proto::ProtoUsingMask Mask = 0x1; // 0x0
		::System::Collections::Generic::List_1<T>* _list; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* _generations; // 0x0
		::System::Boolean _recursive; // 0x0
	};
}
