#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define NBIIBGBNCCN_EOKMFHANHCH_NCBALGGKDCJ_OFFSET UNITYSDK_OFFSET(0x16AD63F0)
#define NBIIBGBNCCN_EOKMFHANHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD63E0)

inline static constexpr unsigned int NBIIBGBNCCN_EOKMFHANHCH_TypeDefinitionIndex = 77256;

class NBIIBGBNCCN_EOKMFHANHCH : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_EOKMFHANHCH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 NCBALGGKDCJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_EOKMFHANHCH_NCBALGGKDCJ_OFFSET))(this);
	}
};
