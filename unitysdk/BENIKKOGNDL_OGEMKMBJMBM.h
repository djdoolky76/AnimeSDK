#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BENIKKOGNDL_OGEMKMBJMBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB41E0)

inline static constexpr unsigned int BENIKKOGNDL_OGEMKMBJMBM_TypeDefinitionIndex = 59474;

class BENIKKOGNDL_OGEMKMBJMBM : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::Foundation::ViewObject::ViewObjectHandle LKDIDJJKFPP; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* GCBIKMCOGND; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENIKKOGNDL_OGEMKMBJMBM__CTOR_OFFSET))(this);
	}
};
