#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGIPNDLCJJ;
class IMCJNOCPPHE;

#define EIGIPNDLCJJ_DJNAAAEBOFF_FPFIPHCMOCJ_OFFSET UNITYSDK_OFFSET(0x154C6C10)
#define EIGIPNDLCJJ_DJNAAAEBOFF_LCBOECJOCJE_OFFSET UNITYSDK_OFFSET(0x154C6BE0)
#define EIGIPNDLCJJ_DJNAAAEBOFF_MCCBAGMOLDP_OFFSET UNITYSDK_OFFSET(0x154C6C40)
#define EIGIPNDLCJJ_DJNAAAEBOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x154C6BD0)

inline static constexpr unsigned int EIGIPNDLCJJ_DJNAAAEBOFF_TypeDefinitionIndex = 55770;

class EIGIPNDLCJJ_DJNAAAEBOFF : public ::System::Object
{
public:
	::EIGIPNDLCJJ* FNBOEMNMCMG; // 0x10
	::IMCJNOCPPHE* COENNDCMKBI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGIPNDLCJJ_DJNAAAEBOFF__CTOR_OFFSET))(this);
	}

	::System::Void LCBOECJOCJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGIPNDLCJJ_DJNAAAEBOFF_LCBOECJOCJE_OFFSET))(this);
	}

	::System::Void FPFIPHCMOCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGIPNDLCJJ_DJNAAAEBOFF_FPFIPHCMOCJ_OFFSET))(this);
	}

	::System::Void MCCBAGMOLDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGIPNDLCJJ_DJNAAAEBOFF_MCCBAGMOLDP_OFFSET))(this);
	}
};
