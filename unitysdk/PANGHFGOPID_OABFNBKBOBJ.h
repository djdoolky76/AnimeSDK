#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PANGHFGOPID_OABFNBKBOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72010)

inline static constexpr unsigned int PANGHFGOPID_OABFNBKBOBJ_TypeDefinitionIndex = 90326;

class PANGHFGOPID_OABFNBKBOBJ : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* MPLIHDBIOIO; // 0x10
	::System::Action_1<::System::String*>* HALLHOEIGDG; // 0x18
	::System::String* HOGBGHHADNN; // 0x20
	::System::Boolean GGFFJPEPIDM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_OABFNBKBOBJ__CTOR_OFFSET))(this);
	}
};
