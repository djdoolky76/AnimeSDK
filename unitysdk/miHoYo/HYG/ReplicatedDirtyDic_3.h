#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedDirtyDic_3_TypeDefinitionIndex = 30405;

	template <typename T1, typename T2, typename T3>
	class ReplicatedDirtyDic_3 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<T1, T2>** StaticGet_s_emptyForEnumeration()
		{
			return (::System::Collections::Generic::Dictionary_2<T1, T2>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedDirtyDic_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::Dictionary_2<T1, T2>* _values; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::System::Int64>* _valueDirtyGenerations; // 0x0
		::System::Int64 _generation; // 0x0
		::System::Int64 _committedGeneration; // 0x0
		::System::Int64 _structuralDirtyGeneration; // 0x0
		T3 _owner; // 0x0
		::System::Func_2<T3, ::System::Boolean>* _hasAuthority; // 0x0
		::System::Action_3<T3, T1, T2>* _onAttach; // 0x0
		::System::Action_3<T3, T1, T2>* _onDetach; // 0x0
	};
}
