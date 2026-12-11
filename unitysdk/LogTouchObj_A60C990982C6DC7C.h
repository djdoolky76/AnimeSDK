#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define LOGTOUCHOBJ_A60C990982C6DC7C_E1250B001BFE786D_OFFSET UNITYSDK_OFFSET(0xA09A0B0)
#define LOGTOUCHOBJ_A60C990982C6DC7C_E2D7BD0FEEA83B09_OFFSET UNITYSDK_OFFSET(0xA099D50)
#define LOGTOUCHOBJ_A60C990982C6DC7C_E6A63B83BDBA1A0B_OFFSET UNITYSDK_OFFSET(0xA099E30)
#define LOGTOUCHOBJ_A60C990982C6DC7C_FA3C368EB2AEADCD_OFFSET UNITYSDK_OFFSET(0xA099FD0)
#define LOGTOUCHOBJ_A60C990982C6DC7C__CTOR_OFFSET UNITYSDK_OFFSET(0xA0985D0)

inline static constexpr unsigned int LogTouchObj_A60C990982C6DC7C_TypeDefinitionIndex = 2566;

class LogTouchObj_A60C990982C6DC7C : public ::System::Object
{
public:
	::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>* E8E51C62DDA41834; // 0x10
	::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>* F720B987649B3625; // 0x18
	::System::String* E212A89C1D03854F; // 0x20
	::System::String* B1285AF8171BC54B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_A60C990982C6DC7C__CTOR_OFFSET))(this);
	}

	::System::Boolean E2D7BD0FEEA83B09(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_A60C990982C6DC7C_E2D7BD0FEEA83B09_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean E6A63B83BDBA1A0B(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_A60C990982C6DC7C_E6A63B83BDBA1A0B_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean FA3C368EB2AEADCD(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_A60C990982C6DC7C_FA3C368EB2AEADCD_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean E1250B001BFE786D(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_A60C990982C6DC7C_E1250B001BFE786D_OFFSET))(this, E3528DD04464D710);
	}
};
