#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKLCEDICEMM;
class PKPBBDALPCF;

#define PKPBBDALPCF_NBENEPMDKKN_CJLJOIPPOEI_OFFSET UNITYSDK_OFFSET(0x1DEE2220)
#define PKPBBDALPCF_NBENEPMDKKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDDCD0)

inline static constexpr unsigned int PKPBBDALPCF_NBENEPMDKKN_TypeDefinitionIndex = 52558;

class PKPBBDALPCF_NBENEPMDKKN : public ::System::Object
{
public:
	::PKPBBDALPCF* FNBOEMNMCMG; // 0x10
	::System::Int32 MEBPKKMHPNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_NBENEPMDKKN__CTOR_OFFSET))(this);
	}

	::System::Int32 CJLJOIPPOEI(::CKLCEDICEMM* CLNKAKKJGIA, ::CKLCEDICEMM* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::CKLCEDICEMM*, ::CKLCEDICEMM*))((::PBYTE)hIl2Cpp + PKPBBDALPCF_NBENEPMDKKN_CJLJOIPPOEI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
