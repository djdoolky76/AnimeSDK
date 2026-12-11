#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define E879E2BC6305FF19_E50291D8BB27A5DC_OFFSET UNITYSDK_OFFSET(0xBE7D740)
#define E879E2BC6305FF19__CTOR_OFFSET UNITYSDK_OFFSET(0xBE7DA50)

inline static constexpr unsigned int E879E2BC6305FF19_TypeDefinitionIndex = 10971;

class E879E2BC6305FF19 : public ::System::Object
{
public:
	::miHoYo::HYG::AbstractPlaneData* E61C08F68AD12DBE; // 0x10

	::System::Void _ctor(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + E879E2BC6305FF19__CTOR_OFFSET))(this, BF4336AD773DF930);
	}

	::System::Void E50291D8BB27A5DC(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + E879E2BC6305FF19_E50291D8BB27A5DC_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
	}
};
