#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AKDELEGATES_INVOKEUNITYSAFE_OFFSET UNITYSDK_OFFSET(0x6199640)

inline static constexpr unsigned int AkDelegates_TypeDefinitionIndex = 61696;

class AkDelegates : public ::System::Object
{
public:
	static ::System::Void InvokeUnitySafe(::System::Action* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + AKDELEGATES_INVOKEUNITYSAFE_OFFSET))(B68FE63E3C4511BA);
	}
};
