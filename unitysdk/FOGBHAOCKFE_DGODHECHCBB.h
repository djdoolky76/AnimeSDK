#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOGBHAOCKFE;
class JLMOBEIEGJH;

#define FOGBHAOCKFE_DGODHECHCBB_EGPNIILPDHK_OFFSET UNITYSDK_OFFSET(0x1BFDB4C0)
#define FOGBHAOCKFE_DGODHECHCBB_LDOJJKPEBCP_OFFSET UNITYSDK_OFFSET(0x1BFDB2C0)
#define FOGBHAOCKFE_DGODHECHCBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDB2B0)

inline static constexpr unsigned int FOGBHAOCKFE_DGODHECHCBB_TypeDefinitionIndex = 90566;

class FOGBHAOCKFE_DGODHECHCBB : public ::System::Object
{
public:
	::JLMOBEIEGJH* MJFHCILKFPG; // 0x10
	::FOGBHAOCKFE* FNBOEMNMCMG; // 0x18
	::System::Boolean CNJBPIAFGIO; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 IAJJINEEIPD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_DGODHECHCBB__CTOR_OFFSET))(this);
	}

	::System::Void LDOJJKPEBCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_DGODHECHCBB_LDOJJKPEBCP_OFFSET))(this);
	}

	::System::Void EGPNIILPDHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_DGODHECHCBB_EGPNIILPDHK_OFFSET))(this);
	}
};
