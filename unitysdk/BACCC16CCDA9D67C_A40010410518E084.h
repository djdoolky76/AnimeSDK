#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeBlendedFertilizerRsp; }
namespace System { class Action; }

#define BACCC16CCDA9D67C_A40010410518E084_F17530597DBB4F3C_OFFSET UNITYSDK_OFFSET(0xCF0E5E0)
#define BACCC16CCDA9D67C_A40010410518E084__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0E550)

inline static constexpr unsigned int BACCC16CCDA9D67C_A40010410518E084_TypeDefinitionIndex = 16783;

class BACCC16CCDA9D67C_A40010410518E084 : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_A40010410518E084__CTOR_OFFSET))(this);
	}

	::System::Void F17530597DBB4F3C(::Proto::TakeBlendedFertilizerRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_A40010410518E084_F17530597DBB4F3C_OFFSET))(this, B211F7802949BF11);
	}
};
