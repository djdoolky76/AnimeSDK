#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BlendFertilizerRsp; }
namespace System { class Action; }

#define BACCC16CCDA9D67C_FA2E81A2427EB678_F8E103F2D43B3387_OFFSET UNITYSDK_OFFSET(0xCF0E560)
#define BACCC16CCDA9D67C_FA2E81A2427EB678__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0DD60)

inline static constexpr unsigned int BACCC16CCDA9D67C_FA2E81A2427EB678_TypeDefinitionIndex = 16781;

class BACCC16CCDA9D67C_FA2E81A2427EB678 : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_FA2E81A2427EB678__CTOR_OFFSET))(this);
	}

	::System::Void F8E103F2D43B3387(::Proto::BlendFertilizerRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerRsp*))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_FA2E81A2427EB678_F8E103F2D43B3387_OFFSET))(this, B211F7802949BF11);
	}
};
