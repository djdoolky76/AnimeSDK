#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJLCKKCMIP;
class HIJDKMAHGGK;

#define FCJLCKKCMIP_ACFHLDEONON_KBJNIGDEIOF_OFFSET UNITYSDK_OFFSET(0x19A72770)
#define FCJLCKKCMIP_ACFHLDEONON__CTOR_OFFSET UNITYSDK_OFFSET(0x19A72760)

inline static constexpr unsigned int FCJLCKKCMIP_ACFHLDEONON_TypeDefinitionIndex = 54986;

class FCJLCKKCMIP_ACFHLDEONON : public ::System::Object
{
public:
	::HIJDKMAHGGK* FJEDLDOCOOO; // 0x10
	::FCJLCKKCMIP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_ACFHLDEONON__CTOR_OFFSET))(this);
	}

	::System::Void KBJNIGDEIOF(::System::Int32 LODGKPNOLLI, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_ACFHLDEONON_KBJNIGDEIOF_OFFSET))(this, LODGKPNOLLI, OBJKBCHDNNO);
	}
};
