#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedDic_3_TypeDefinitionIndex = 34165;

	template <typename T1, typename T2, typename T3>
	class ReplicatedDic_3 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<T1, T2>** StaticGet_s_emptyForEnumeration()
		{
			return (::System::Collections::Generic::Dictionary_2<T1, T2>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedDic_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::Dictionary_2<T1, T2>* _inner; // 0x0
		T3 _owner; // 0x0
		::System::Func_2<T3, ::System::Boolean>* _hasAuthority; // 0x0
		::System::Action_3<T3, T1, T2>* _onAttach; // 0x0
		::System::Action_3<T3, T1, T2>* _onDetach; // 0x0
	};
}
