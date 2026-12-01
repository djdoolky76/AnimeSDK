#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DPJFLEGMLEG;
class HBGEEBNIOFN;
namespace UnityEngine { class GameObject; }

#define HBGEEBNIOFN_LFDEDLFLMFE_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0xA0FE50)

inline static constexpr unsigned int HBGEEBNIOFN_LFDEDLFLMFE_TypeDefinitionIndex = 100679;

struct alignas(8) HBGEEBNIOFN_LFDEDLFLMFE
{
	::System::Int32 NPEBDKCKMOI; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* GMMOMGHMCJI; // 0x18
	::DPJFLEGMLEG* PGECDDIDPDO; // 0x20
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x28
	::System::Byte _padding1[0x4];
	::HBGEEBNIOFN* DAIHKKPFHMO; // 0x38

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGEEBNIOFN_LFDEDLFLMFE_HGIACFPEPKO_OFFSET))(this);
	}
};
