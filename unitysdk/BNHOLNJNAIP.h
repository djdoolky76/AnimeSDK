#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CAMGGNMCCGH.h"
#include "unitysdk/MIPGLPBHOCM.h"

template <typename T> class KMACCCPHPEJ_1;

#define BNHOLNJNAIP_GABLNEAHLPP_OFFSET UNITYSDK_OFFSET(0x183542C0)
#define BNHOLNJNAIP_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x18354280)
#define BNHOLNJNAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18354950)

inline static constexpr unsigned int BNHOLNJNAIP_TypeDefinitionIndex = 69421;

class BNHOLNJNAIP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHOLNJNAIP__CTOR_OFFSET))(this);
	}

	::CAMGGNMCCGH HGKBAGECJLB()
	{
		return ((::CAMGGNMCCGH(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHOLNJNAIP_HGKBAGECJLB_OFFSET))(this);
	}

	::System::Void GABLNEAHLPP(::KMACCCPHPEJ_1<::MIPGLPBHOCM>* EGCKBJEDPEB)
	{
		return ((::System::Void(*)(::PVOID, ::KMACCCPHPEJ_1<::MIPGLPBHOCM>*))((::PBYTE)hIl2Cpp + BNHOLNJNAIP_GABLNEAHLPP_OFFSET))(this, EGCKBJEDPEB);
	}
};
