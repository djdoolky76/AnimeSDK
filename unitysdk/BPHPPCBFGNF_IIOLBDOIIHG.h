#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHitDatas; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPHPPCBFGNF_IIOLBDOIIHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B572FA0)

inline static constexpr unsigned int BPHPPCBFGNF_IIOLBDOIIHG_TypeDefinitionIndex = 69858;

class BPHPPCBFGNF_IIOLBDOIIHG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHitDatas*>* ONCDMIEMEMI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_IIOLBDOIIHG__CTOR_OFFSET))(this);
	}
};
