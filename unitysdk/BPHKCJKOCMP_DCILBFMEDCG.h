#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class WindFieldConfig; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPHKCJKOCMP_DCILBFMEDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B572F10)

inline static constexpr unsigned int BPHKCJKOCMP_DCILBFMEDCG_TypeDefinitionIndex = 45934;

class BPHKCJKOCMP_DCILBFMEDCG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>* CLAOLGPFBHO; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_DCILBFMEDCG__CTOR_OFFSET))(this);
	}
};
