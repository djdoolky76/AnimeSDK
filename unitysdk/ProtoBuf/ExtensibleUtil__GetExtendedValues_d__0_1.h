#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class IExtensible; }
namespace System::Collections { class IEnumerator; }

namespace ProtoBuf
{
	inline static constexpr unsigned int ExtensibleUtil__GetExtendedValues_d__0_1_TypeDefinitionIndex = 37475;

	template <typename T>
	class ExtensibleUtil__GetExtendedValues_d__0_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::ProtoBuf::IExtensible* instance; // 0x0
		::ProtoBuf::IExtensible* __3__instance; // 0x0
		::System::Int32 tag; // 0x0
		::System::Int32 __3__tag; // 0x0
		::ProtoBuf::DataFormat format; // 0x0
		::ProtoBuf::DataFormat __3__format; // 0x0
		::System::Boolean singleton; // 0x0
		::System::Boolean __3__singleton; // 0x0
		::System::Boolean allowDefinedTag; // 0x0
		::System::Boolean __3__allowDefinedTag; // 0x0
		::System::Collections::IEnumerator* __7__wrap1; // 0x0
	};
}
