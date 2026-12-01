#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define BKGCOIFHCMD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17FE16C0)
#define BKGCOIFHCMD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17FE1650)
#define BKGCOIFHCMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17FE13E0)
#define BKGCOIFHCMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE1640)

inline static constexpr unsigned int BKGCOIFHCMD_TypeDefinitionIndex = 60958;

class BKGCOIFHCMD : public ::System::Object
{
public:
	::UnityEngine::Transform* OHAAEDNLAEC; // 0x10
	::System::Single IKNHCEJPPFL; // 0x18
	::System::Single FPOAKHOKMJO; // 0x1C
	::System::Single OIALMJAGCEC; // 0x20
	::System::Single OFDGNMPHKCM; // 0x24
	::UnityEngine::Quaternion HPEOMGMGNPI; // 0x28
	::UnityEngine::Quaternion HIKODJJAMBL; // 0x38
	::System::Single OKMKENAHPCL; // 0x48
	::System::Single HGHCFHFCDKP; // 0x4C
	::System::Boolean PFAJGAAMPKG; // 0x50
	::System::Boolean ENGLPKCONEI; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGCOIFHCMD__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGCOIFHCMD_TOSTRING_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGCOIFHCMD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGCOIFHCMD_BAFJFFOCDAC_OFFSET))(this);
	}
};
