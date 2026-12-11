#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BinaryStructAct_1_TypeDefinitionIndex = 5043;

	template <typename T>
	class BinaryStructAct_1 : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::IO::Stream*, T>** StaticGet_Serialize()
		{
			return (::System::Action_2<::System::IO::Stream*, T>**)Il2CppClass::FromTypeDefinitionIndex(BinaryStructAct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::IO::Stream*, T>** StaticGet_Deerialize()
		{
			return (::System::Func_2<::System::IO::Stream*, T>**)Il2CppClass::FromTypeDefinitionIndex(BinaryStructAct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
