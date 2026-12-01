#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKPAOBELID;
class OMAEGAOCBAK;

#define EOKPAOBELID_FPKPLDMKBJP_ILPIFMFLJGA_OFFSET UNITYSDK_OFFSET(0x19B9F1E0)
#define EOKPAOBELID_FPKPLDMKBJP_JMHCDDEOAND_OFFSET UNITYSDK_OFFSET(0x19B9F560)
#define EOKPAOBELID_FPKPLDMKBJP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B9EEF0)

inline static constexpr unsigned int EOKPAOBELID_FPKPLDMKBJP_TypeDefinitionIndex = 39623;

class EOKPAOBELID_FPKPLDMKBJP : public ::System::Object
{
public:
	::EOKPAOBELID* FNBOEMNMCMG; // 0x10
	::OMAEGAOCBAK* IHCHAJDKMCK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_FPKPLDMKBJP__CTOR_OFFSET))(this);
	}

	::System::Void ILPIFMFLJGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_FPKPLDMKBJP_ILPIFMFLJGA_OFFSET))(this);
	}

	::System::Void JMHCDDEOAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_FPKPLDMKBJP_JMHCDDEOAND_OFFSET))(this);
	}
};
