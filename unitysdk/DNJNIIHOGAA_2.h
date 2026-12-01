#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T1, typename T2> class DNJNIIHOGAA_2;

inline static constexpr unsigned int DNJNIIHOGAA_2_TypeDefinitionIndex = 52894;

template <typename T1, typename T2>
class DNJNIIHOGAA_2 : public ::System::Object
{
public:
	static ::DNJNIIHOGAA_2<T1, T2>** StaticGet_HHFPBLEODDO()
	{
		return (::DNJNIIHOGAA_2<T1, T2>**)Il2CppClass::FromTypeDefinitionIndex(DNJNIIHOGAA_2_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::System::Collections::Generic::IList_1<T1>* HPMHBDJDINP; // 0x0
	::System::Func_2<T1, T2>* FFFBJAOKMOJ; // 0x0
};
