#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UidBatchedProtoQuery_3___c_TypeDefinitionIndex = 25235;

	template <typename T1, typename T2, typename T3>
	class UidBatchedProtoQuery_3___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UidBatchedProtoQuery_3___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action_2<::System::Object*, ::System::Action_1<T1>*>** StaticGet___9__19_1()
		{
			return (::System::Action_2<::System::Object*, ::System::Action_1<T1>*>**)Il2CppClass::FromTypeDefinitionIndex(UidBatchedProtoQuery_3___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
