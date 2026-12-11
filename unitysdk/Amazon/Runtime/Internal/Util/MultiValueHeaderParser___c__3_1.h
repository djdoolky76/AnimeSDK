#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int MultiValueHeaderParser___c__3_1_TypeDefinitionIndex = 41468;

	template <typename T>
	class MultiValueHeaderParser___c__3_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c__3_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Converter_2<::System::String*, ::System::Object*>** StaticGet___9__3_0()
		{
			return (::System::Converter_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c__3_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
