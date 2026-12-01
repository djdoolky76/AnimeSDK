#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class GameObject; }

#define DNMOMLMFIGN_JOMHKLNKMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x19659E00)

inline static constexpr unsigned int DNMOMLMFIGN_JOMHKLNKMPG_TypeDefinitionIndex = 47412;

class DNMOMLMFIGN_JOMHKLNKMPG : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* LANONLAIHIF; // 0x10
	::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*>>* IHOAKOMHMAG; // 0x18
	::System::Boolean JOFBMBDONKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_JOMHKLNKMPG__CTOR_OFFSET))(this);
	}
};
