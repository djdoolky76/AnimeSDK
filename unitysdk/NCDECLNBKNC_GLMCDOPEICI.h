#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCOLKOHJOMD;
namespace System { class String; }

#define NCDECLNBKNC_GLMCDOPEICI_ANMEECBHOMD_OFFSET UNITYSDK_OFFSET(0x1618DF20)
#define NCDECLNBKNC_GLMCDOPEICI_PNOLHCMIOBI_OFFSET UNITYSDK_OFFSET(0x1618DF30)
#define NCDECLNBKNC_GLMCDOPEICI__CTOR_OFFSET UNITYSDK_OFFSET(0x1618DF10)

inline static constexpr unsigned int NCDECLNBKNC_GLMCDOPEICI_TypeDefinitionIndex = 39521;

class NCDECLNBKNC_GLMCDOPEICI : public ::System::Object
{
public:
	::KCOLKOHJOMD* HBJOMBHDEDL; // 0x10
	::System::String* EJPALBHJAFP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC_GLMCDOPEICI__CTOR_OFFSET))(this);
	}

	::System::String* ANMEECBHOMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC_GLMCDOPEICI_ANMEECBHOMD_OFFSET))(this);
	}

	::System::String* PNOLHCMIOBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC_GLMCDOPEICI_PNOLHCMIOBI_OFFSET))(this);
	}
};
