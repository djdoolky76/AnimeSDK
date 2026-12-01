#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBIIPJOKLJG_OJNPCLCEAAO__CTOR_OFFSET UNITYSDK_OFFSET(0x183B8E50)

inline static constexpr unsigned int LBIIPJOKLJG_OJNPCLCEAAO_TypeDefinitionIndex = 48185;

class LBIIPJOKLJG_OJNPCLCEAAO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action*>* KJPLODODPFB; // 0x10
	::System::Int32 EOFGHNMOLFM; // 0x18

	::System::Void _ctor(::System::Int32 FPFJGAOKKJC, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_OJNPCLCEAAO__CTOR_OFFSET))(this, FPFJGAOKKJC, CJOMFDLAFLI);
	}
};
