#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::JsonGraph { class JGraph; }

#define A6708B5FF9F38010_ACB107EC443603CE_OFFSET UNITYSDK_OFFSET(0x86BE7B0)
#define A6708B5FF9F38010_E95CBE0B5FED72DF_1_OFFSET UNITYSDK_OFFSET(0x86BE870)
#define A6708B5FF9F38010__CTOR_OFFSET UNITYSDK_OFFSET(0x86BE860)

inline static constexpr unsigned int A6708B5FF9F38010_TypeDefinitionIndex = 1940;

class A6708B5FF9F38010 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6708B5FF9F38010__CTOR_OFFSET))(this);
	}

	static ::System::Void ACB107EC443603CE(::miHoYo::HYG::AI::BT::BehaviourTreeGraph* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::AI::BT::BehaviourTreeGraph*))((::PBYTE)hIl2Cpp + A6708B5FF9F38010_ACB107EC443603CE_OFFSET))(B9480CA17D5C4EE5);
	}

	static ::miHoYo::HYG::JsonGraph::JGraph* E95CBE0B5FED72DF_1(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::JsonGraph::JGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + A6708B5FF9F38010_E95CBE0B5FED72DF_1_OFFSET))(F3750C4E81B54C2E);
	}
};
