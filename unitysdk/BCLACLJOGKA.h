#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class Comparer_1; }

#define BCLACLJOGKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AA7C80)

inline static constexpr unsigned int BCLACLJOGKA_TypeDefinitionIndex = 69413;

class BCLACLJOGKA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Comparer_1<::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>>** StaticGet_ALNICKEDAGN()
	{
		return (::System::Collections::Generic::Comparer_1<::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(BCLACLJOGKA_TypeDefinitionIndex)->GetStaticField(0x392B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCLACLJOGKA__CCTOR_OFFSET))();
	}
};
