#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoDict_2_TypeDefinitionIndex = 39096;

	template <typename T1, typename T2>
	class ProtoDict_2 : public ::System::Object
	{
	public:
		// static const ::Proto::ProtoUsingMask Mask = 0x1; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::System::Object*>* _dict; // 0x0
		::System::Boolean _recursive; // 0x0
	};
}
