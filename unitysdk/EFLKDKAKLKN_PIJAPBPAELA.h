#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class KDKBHMPJGIM;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }

#define EFLKDKAKLKN_PIJAPBPAELA_JBFOALCAJOA_OFFSET UNITYSDK_OFFSET(0x156A2770)
#define EFLKDKAKLKN_PIJAPBPAELA__CTOR_OFFSET UNITYSDK_OFFSET(0x156A2760)

inline static constexpr unsigned int EFLKDKAKLKN_PIJAPBPAELA_TypeDefinitionIndex = 39637;

class EFLKDKAKLKN_PIJAPBPAELA : public ::System::Object
{
public:
	::System::Action_2<::Foundation::AssetRequestHandle, ::KDKBHMPJGIM*>* CJOMFDLAFLI; // 0x10
	::KDKBHMPJGIM* CHDEJPLLLAO; // 0x18
	::System::Boolean EPJCICHAFGK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_PIJAPBPAELA__CTOR_OFFSET))(this);
	}

	::System::Void JBFOALCAJOA(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_PIJAPBPAELA_JBFOALCAJOA_OFFSET))(this, LFBNOKMPBLP, BKEJKCDFKHE);
	}
};
