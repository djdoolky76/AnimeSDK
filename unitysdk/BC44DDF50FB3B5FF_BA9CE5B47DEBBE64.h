#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BestieRitualPerformFinishRsp; }
namespace System { template <typename T> class Action_1; }

#define BC44DDF50FB3B5FF_BA9CE5B47DEBBE64_F14108E69765758C_OFFSET UNITYSDK_OFFSET(0xD405A60)
#define BC44DDF50FB3B5FF_BA9CE5B47DEBBE64__CTOR_OFFSET UNITYSDK_OFFSET(0xD404A40)

inline static constexpr unsigned int BC44DDF50FB3B5FF_BA9CE5B47DEBBE64_TypeDefinitionIndex = 18427;

class BC44DDF50FB3B5FF_BA9CE5B47DEBBE64 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* BC809350E7699DCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_BA9CE5B47DEBBE64__CTOR_OFFSET))(this);
	}

	::System::Void F14108E69765758C(::Proto::BestieRitualPerformFinishRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_BA9CE5B47DEBBE64_F14108E69765758C_OFFSET))(this, B211F7802949BF11);
	}
};
