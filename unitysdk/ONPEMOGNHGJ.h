#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ONPEMOGNHGJ_EGPKBDHCDDJ_OFFSET UNITYSDK_OFFSET(0x1F0DF510)
#define ONPEMOGNHGJ_GJMPOMEKDJH_OFFSET UNITYSDK_OFFSET(0x1F0DF500)
#define ONPEMOGNHGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DF5C0)

inline static constexpr unsigned int ONPEMOGNHGJ_TypeDefinitionIndex = 8618;

class ONPEMOGNHGJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPEMOGNHGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GJMPOMEKDJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPEMOGNHGJ_GJMPOMEKDJH_OFFSET))(this);
	}

	::UnityEngine::Vector3 EGPKBDHCDDJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPEMOGNHGJ_EGPKBDHCDDJ_OFFSET))(this);
	}
};
