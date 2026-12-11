#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedList_2_TypeDefinitionIndex = 36397;

	template <typename T1, typename T2>
	class ReplicatedList_2 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<T1>** StaticGet_s_emptyForEnumeration()
		{
			return (::System::Collections::Generic::List_1<T1>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedList_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::List_1<T1>* _inner; // 0x0
		T2 _owner; // 0x0
		::System::Func_2<T2, ::System::Boolean>* _hasAuthority; // 0x0
		::System::Action_3<T2, ::System::Int32, T1>* _onAttach; // 0x0
		::System::Action_3<T2, ::System::Int32, T1>* _onDetach; // 0x0
	};
}
