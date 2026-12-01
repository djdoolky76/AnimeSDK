#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFMCCLOMMD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_SUIBIANDEVELOPRIGHTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2CA5B0)

namespace MoleMole
{
	inline static constexpr unsigned int SuibianDevelopRightContext_TypeDefinitionIndex = 46287;

	class SuibianDevelopRightContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::FMFMCCLOMMD>* onClickTab; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUIBIANDEVELOPRIGHTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
