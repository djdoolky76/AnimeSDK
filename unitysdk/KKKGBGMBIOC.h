#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }

#define KKKGBGMBIOC_NLIOKIGJJFC_OFFSET UNITYSDK_OFFSET(0x17F3F9E0)

inline static constexpr unsigned int KKKGBGMBIOC_TypeDefinitionIndex = 63767;

class KKKGBGMBIOC : public ::System::Object
{
public:
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>* NLIOKIGJJFC()
	{
		return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + KKKGBGMBIOC_NLIOKIGJJFC_OFFSET))();
	}
};
