#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define OJFBPLLOBJM_GGCMBGGIFLF_LJCFDBEGAAB_OFFSET UNITYSDK_OFFSET(0x8703C0)
#define OJFBPLLOBJM_GGCMBGGIFLF_NCNCJEACLGI_OFFSET UNITYSDK_OFFSET(0x8704A0)

inline static constexpr unsigned int OJFBPLLOBJM_GGCMBGGIFLF_TypeDefinitionIndex = 83863;

struct alignas(8) OJFBPLLOBJM_GGCMBGGIFLF
{
	::Il2CppArray<::System::Object*>* COAKFJBMJDP; // 0x10
	::UnityEngine::Vector3 HKKEPDKPMCM; // 0x18
	::System::Single LGNAEJNKFLN; // 0x24
	::System::Single NNHAAHELAIG; // 0x28

	::UnityEngine::Vector3 LJCFDBEGAAB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_GGCMBGGIFLF_LJCFDBEGAAB_OFFSET))(this);
	}

	::UnityEngine::Vector3 NCNCJEACLGI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_GGCMBGGIFLF_NCNCJEACLGI_OFFSET))(this);
	}
};
