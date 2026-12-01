#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigInteractEntry; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMOAJEAIPGI_NGGADLGOBPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C92C230)

inline static constexpr unsigned int JMOAJEAIPGI_NGGADLGOBPG_TypeDefinitionIndex = 55367;

class JMOAJEAIPGI_NGGADLGOBPG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractEntry*>* FIOIENBLPDH; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_NGGADLGOBPG__CTOR_OFFSET))(this);
	}
};
