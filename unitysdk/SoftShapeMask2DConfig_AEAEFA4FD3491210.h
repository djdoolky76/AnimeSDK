#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define SOFTSHAPEMASK2DCONFIG_AEAEFA4FD3491210__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D1AE0)

inline static constexpr unsigned int SoftShapeMask2DConfig_AEAEFA4FD3491210_TypeDefinitionIndex = 18775;

class SoftShapeMask2DConfig_AEAEFA4FD3491210 : public ::System::Object
{
public:
	::UnityEngine::Vector4 B1B70DBA896CDE3D; // 0x10
	::System::Boolean FF4855021A5AC2E6; // 0x20
	::System::Boolean BE71B0F83E3B870D; // 0x21
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector4 A1AE7F1EBB943B9E; // 0x24
	::UnityEngine::Vector4 A1292B83B6C6B0D9; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG_AEAEFA4FD3491210__CTOR_OFFSET))(this);
	}
};
