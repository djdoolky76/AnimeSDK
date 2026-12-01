#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FPLCAOBKNOD;
class MonoUITableScrollV2;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define DGECLOBGHLA_BMDGIHNEHJG_AOAPNIPPIJH_OFFSET UNITYSDK_OFFSET(0x17067360)
#define DGECLOBGHLA_BMDGIHNEHJG_MJJMAFEKAOK_OFFSET UNITYSDK_OFFSET(0x17066F40)
#define DGECLOBGHLA_BMDGIHNEHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17066F30)

inline static constexpr unsigned int DGECLOBGHLA_BMDGIHNEHJG_TypeDefinitionIndex = 67986;

class DGECLOBGHLA_BMDGIHNEHJG : public ::System::Object
{
public:
	::FPLCAOBKNOD* BABGPFAFGGL; // 0x10
	::UnityEngine::RectTransform* DAJLAIPIGKG; // 0x18
	::System::Collections::Generic::List_1<::System::Boolean>* IDMBHJJJIED; // 0x20
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGECLOBGHLA_BMDGIHNEHJG__CTOR_OFFSET))(this);
	}

	::System::Void MJJMAFEKAOK(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DGECLOBGHLA_BMDGIHNEHJG_MJJMAFEKAOK_OFFSET))(this, IPNPMONADKJ);
	}

	::System::Void AOAPNIPPIJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGECLOBGHLA_BMDGIHNEHJG_AOAPNIPPIJH_OFFSET))(this);
	}
};
