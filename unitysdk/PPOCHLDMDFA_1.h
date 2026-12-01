#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int PPOCHLDMDFA_1_TypeDefinitionIndex = 41821;

template <typename T>
class PPOCHLDMDFA_1 : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_CPKGANBFOCM()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(PPOCHLDMDFA_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::System::Collections::Generic::List_1<::System::Object*>* HPMHBDJDINP; // 0x0
	T IKGJAOKDCLH; // 0x0
	::System::Action* HNFOFLANEEG; // 0x0
};
