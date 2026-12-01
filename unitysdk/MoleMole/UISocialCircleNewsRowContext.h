#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class GOFKNNKPGPC;
class IANKHDLGAEI;

#define MOLEMOLE_UISOCIALCIRCLENEWSROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9A9A60)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleNewsRowContext_TypeDefinitionIndex = 40165;

	class UISocialCircleNewsRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IANKHDLGAEI* NewsData; // 0x28
		::GOFKNNKPGPC* LogData; // 0x30
		::System::Int32 Day; // 0x38
		::System::Boolean IsTimeTitle; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLENEWSROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
