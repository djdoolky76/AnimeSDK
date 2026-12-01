#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NotificationBadgeEx; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GMCAKEGKJOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D2A50)

inline static constexpr unsigned int GMCAKEGKJOM_TypeDefinitionIndex = 85559;

class GMCAKEGKJOM : public ::System::Object
{
public:
	::System::String* PIBOPPBCCEH; // 0x10
	::System::Action_1<::MoleMole::NotificationBadgeEx*>* LOFLPNDDHCA; // 0x18
	::System::String* KDGPCCAAGEH; // 0x20
	::DBGIFKLFDBG KHLGBBCGAAP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCAKEGKJOM__CTOR_OFFSET))(this);
	}
};
