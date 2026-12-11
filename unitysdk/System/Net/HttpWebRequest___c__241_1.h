#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Net
{
	inline static constexpr unsigned int HttpWebRequest___c__241_1_TypeDefinitionIndex = 49767;

	template <typename T>
	class HttpWebRequest___c__241_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HttpWebRequest___c__241_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Threading::Tasks::Task_1<::System::Object*>*, ::System::Nullable_1<::System::Int32>>** StaticGet___9__241_0()
		{
			return (::System::Func_2<::System::Threading::Tasks::Task_1<::System::Object*>*, ::System::Nullable_1<::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(HttpWebRequest___c__241_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
