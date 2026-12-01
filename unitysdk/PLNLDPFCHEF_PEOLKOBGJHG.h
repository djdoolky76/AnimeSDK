#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtra; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLNLDPFCHEF_PEOLKOBGJHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE5800)

inline static constexpr unsigned int PLNLDPFCHEF_PEOLKOBGJHG_TypeDefinitionIndex = 66102;

class PLNLDPFCHEF_PEOLKOBGJHG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineDataExtra*>* HAPJEIKLBOC; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_PEOLKOBGJHG__CTOR_OFFSET))(this);
	}
};
