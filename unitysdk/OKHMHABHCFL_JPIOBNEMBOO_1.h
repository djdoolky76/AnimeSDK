#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { template <typename T> class ObjectPool_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int OKHMHABHCFL_JPIOBNEMBOO_1_TypeDefinitionIndex = 43125;

template <typename T>
class OKHMHABHCFL_JPIOBNEMBOO_1 : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::System::Collections::Generic::List_1<T>*>** StaticGet_KLDOEBCFDAG()
	{
		return (::Foundation::ObjectPool_1<::System::Collections::Generic::List_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_JPIOBNEMBOO_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
};
