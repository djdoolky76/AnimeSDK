#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class LDPIKFNNOIA;

#define LDPIKFNNOIA_EJMBDIFBHBL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x15EFB8D0)
#define LDPIKFNNOIA_EJMBDIFBHBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFB8C0)

inline static constexpr unsigned int LDPIKFNNOIA_EJMBDIFBHBL_TypeDefinitionIndex = 56885;

class LDPIKFNNOIA_EJMBDIFBHBL : public ::System::Object
{
public:
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x10
	::KFHDDOHAALH EAGHOAJNHBL; // 0x40
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x68
	::LDPIKFNNOIA* FNBOEMNMCMG; // 0x98
	::System::Int32 LABNMCGLFDK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPIKFNNOIA_EJMBDIFBHBL__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::ValueTuple_2<::System::Boolean, ::System::Int32> FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::System::Int32>))((::PBYTE)hIl2Cpp + LDPIKFNNOIA_EJMBDIFBHBL_ODLFGIMHFDH_OFFSET))(this, FEJGHKDKIIL);
	}
};
