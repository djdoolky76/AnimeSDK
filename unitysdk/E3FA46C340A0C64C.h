#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define E3FA46C340A0C64C_A831C618DEFF99C7_OFFSET UNITYSDK_OFFSET(0x8594D30)
#define E3FA46C340A0C64C_BA2F0D1E21F37180_1_OFFSET UNITYSDK_OFFSET(0x8594AF0)
#define E3FA46C340A0C64C_BA2F0D1E21F37180_OFFSET UNITYSDK_OFFSET(0x8594780)
#define E3FA46C340A0C64C__CTOR_OFFSET UNITYSDK_OFFSET(0x8594760)

inline static constexpr unsigned int E3FA46C340A0C64C_TypeDefinitionIndex = 49;

class E3FA46C340A0C64C
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FEFA1A15AA0DC962; // 0xA8

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + E3FA46C340A0C64C__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BA2F0D1E21F37180(::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3> F7BAADBF2C05C45F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + E3FA46C340A0C64C_BA2F0D1E21F37180_OFFSET))(this, F7BAADBF2C05C45F);
	}

	::System::Void BA2F0D1E21F37180_1(::UnityEngine::Vector3 E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E3FA46C340A0C64C_BA2F0D1E21F37180_1_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean A831C618DEFF99C7(::UnityEngine::Vector3 E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E3FA46C340A0C64C_A831C618DEFF99C7_OFFSET))(this, E3528DD04464D710);
	}
};
