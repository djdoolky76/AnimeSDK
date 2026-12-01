#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class Comparer_1; }

#define NNEPEFGLMMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x10884AD0)

inline static constexpr unsigned int NNEPEFGLMMP_TypeDefinitionIndex = 88967;

class NNEPEFGLMMP : public ::System::Object
{
public:
	static ::System::Collections::Generic::Comparer_1<::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>>** StaticGet_ALNICKEDAGN()
	{
		return (::System::Collections::Generic::Comparer_1<::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(NNEPEFGLMMP_TypeDefinitionIndex)->GetStaticField(0x4E700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNEPEFGLMMP__CCTOR_OFFSET))();
	}
};
