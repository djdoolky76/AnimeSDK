#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"

class DCAMMOLKCLE;

#define DCAMMOLKCLE_GPDDCCAONGL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17BFD580)
#define DCAMMOLKCLE_GPDDCCAONGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17BFD570)

inline static constexpr unsigned int DCAMMOLKCLE_GPDDCCAONGL_TypeDefinitionIndex = 72000;

class DCAMMOLKCLE_GPDDCCAONGL : public ::System::Object
{
public:
	::KFHDDOHAALH EAGHOAJNHBL; // 0x10
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x38
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x68
	::DCAMMOLKCLE* FNBOEMNMCMG; // 0x98
	::System::Int32 LABNMCGLFDK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAMMOLKCLE_GPDDCCAONGL__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean FNBDDGINFIM, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + DCAMMOLKCLE_GPDDCCAONGL_ODLFGIMHFDH_OFFSET))(this, FNBDDGINFIM, HNKPIJBBEMN);
	}
};
