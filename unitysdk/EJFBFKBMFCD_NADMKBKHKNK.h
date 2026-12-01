#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { template <typename T> class Action_1; }

#define EJFBFKBMFCD_NADMKBKHKNK_LBKAKHJGEAA_OFFSET UNITYSDK_OFFSET(0x1AC83850)
#define EJFBFKBMFCD_NADMKBKHKNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC83840)

inline static constexpr unsigned int EJFBFKBMFCD_NADMKBKHKNK_TypeDefinitionIndex = 50326;

class EJFBFKBMFCD_NADMKBKHKNK : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KBOLAOHHOPB; // 0x10
	::System::Action_1<::System::Boolean>* KDIGOLHHNFB; // 0x18
	::System::Int32 MGGHKAJDFAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_NADMKBKHKNK__CTOR_OFFSET))(this);
	}

	::System::Void LBKAKHJGEAA(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_NADMKBKHKNK_LBKAKHJGEAA_OFFSET))(this, OOFOCBNMLHG);
	}
};
