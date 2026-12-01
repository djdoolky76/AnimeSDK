#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Transform; }

#define MGAJPHEGMOE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x148E3900)
#define MGAJPHEGMOE__CTOR_OFFSET UNITYSDK_OFFSET(0x148E38F0)

inline static constexpr unsigned int MGAJPHEGMOE_TypeDefinitionIndex = 87734;

class MGAJPHEGMOE : public ::System::Object
{
public:
	::UnityEngine::Transform* BFPIKGBOMDP; // 0x10
	::System::Single CPLGHBBAGCG; // 0x18
	::UnityEngine::Quaternion IDCEADEKADN; // 0x1C
	::System::Boolean KCFCABKJMJA; // 0x2C
	::System::Boolean JPIBOGAFICD; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Int32 LLHDMEJNOHE; // 0x30
	::System::Single NNGNGLLNHHB; // 0x34
	::System::Boolean GMHBOIBLENB; // 0x38
	::System::Boolean GJPFLIDAIBE; // 0x39
	::System::Boolean LEGOAMILPEK; // 0x3A
	::System::Boolean BMEIIFCNEJI; // 0x3B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAJPHEGMOE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAJPHEGMOE_MJPNJNDNLIE_OFFSET))(this);
	}
};
