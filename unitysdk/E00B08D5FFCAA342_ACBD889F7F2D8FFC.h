#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E00B08D5FFCAA342_B6EACC07B95C51AB.h"
#include "unitysdk/System/Object.h"

class E00B08D5FFCAA342;
namespace Proto { class HairDyeGradientFlowerRsp; }

#define E00B08D5FFCAA342_ACBD889F7F2D8FFC_F9EB6C21DA8314BC_OFFSET UNITYSDK_OFFSET(0xBB0FD80)
#define E00B08D5FFCAA342_ACBD889F7F2D8FFC__CTOR_OFFSET UNITYSDK_OFFSET(0xBB0FD70)

inline static constexpr unsigned int E00B08D5FFCAA342_ACBD889F7F2D8FFC_TypeDefinitionIndex = 9929;

class E00B08D5FFCAA342_ACBD889F7F2D8FFC : public ::System::Object
{
public:
	::E00B08D5FFCAA342* BC616BB28EA26010; // 0x10
	::E00B08D5FFCAA342_B6EACC07B95C51AB EFF8DE3240CAF48C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_ACBD889F7F2D8FFC__CTOR_OFFSET))(this);
	}

	::System::Void F9EB6C21DA8314BC(::Proto::HairDyeGradientFlowerRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_ACBD889F7F2D8FFC_F9EB6C21DA8314BC_OFFSET))(this, B211F7802949BF11);
	}
};
