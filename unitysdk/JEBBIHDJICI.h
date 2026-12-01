#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEBBIHDJICI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A083C70)
#define JEBBIHDJICI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A083BE0)

inline static constexpr unsigned int JEBBIHDJICI_TypeDefinitionIndex = 95709;

class JEBBIHDJICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBBIHDJICI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::List_1<::System::String*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBBIHDJICI_CREATEOP_OFFSET))(this);
	}
};
