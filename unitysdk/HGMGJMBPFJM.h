#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HGMGJMBPFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7097A0)

inline static constexpr unsigned int HGMGJMBPFJM_TypeDefinitionIndex = 87720;

class HGMGJMBPFJM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* HMHLICOKBCG; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* CNKFFPDIPPF; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* EHHIFPNJKMH; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* HOKDCGOICHO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMGJMBPFJM__CTOR_OFFSET))(this);
	}
};
