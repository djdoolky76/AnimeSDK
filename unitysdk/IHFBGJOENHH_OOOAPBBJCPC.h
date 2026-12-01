#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IHFBGJOENHH_OOOAPBBJCPC__CTOR_OFFSET UNITYSDK_OFFSET(0x146F29C0)

inline static constexpr unsigned int IHFBGJOENHH_OOOAPBBJCPC_TypeDefinitionIndex = 81337;

class IHFBGJOENHH_OOOAPBBJCPC : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x10
	::UnityEngine::Vector3 JFAIHMOFIDD; // 0x18
	::System::Single BBDMNCGNJMI; // 0x24
	::UnityEngine::Vector3 GDOFALJHBIA; // 0x28
	::System::Int32 LKECFBEDNGL; // 0x34
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x38
	::System::Int32 GFFMHPMPOKP; // 0x48
	::UnityEngine::Vector3 NNHAAHELAIG; // 0x4C
	::System::Int32 IDHKCLCPPFK; // 0x58
	::System::Single GCLGPANBPLF; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_OOOAPBBJCPC__CTOR_OFFSET))(this);
	}
};
