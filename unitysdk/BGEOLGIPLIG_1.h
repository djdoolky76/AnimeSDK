#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }

inline static constexpr unsigned int BGEOLGIPLIG_1_TypeDefinitionIndex = 58800;

template <typename T>
class BGEOLGIPLIG_1 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<T>** StaticGet_BAJOMODLNCG()
	{
		return (::System::Collections::Generic::Stack_1<T>**)Il2CppClass::FromTypeDefinitionIndex(BGEOLGIPLIG_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static T* StaticGet_KJHNIEGGKDI()
	{
		return (T*)Il2CppClass::FromTypeDefinitionIndex(BGEOLGIPLIG_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
};
