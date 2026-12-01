#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMCHGKJMHBP;
class IBNFLNHBEDN_MGPEDEJBEHD;

#define IBNFLNHBEDN_OLIBLMADEFJ_GMMMJKHOJOD_OFFSET UNITYSDK_OFFSET(0x1CEED9D0)
#define IBNFLNHBEDN_OLIBLMADEFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEE94D0)

inline static constexpr unsigned int IBNFLNHBEDN_OLIBLMADEFJ_TypeDefinitionIndex = 76161;

class IBNFLNHBEDN_OLIBLMADEFJ : public ::System::Object
{
public:
	::IBNFLNHBEDN_MGPEDEJBEHD* FDGBMMMEJOC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OLIBLMADEFJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GMMMJKHOJOD(::CMCHGKJMHBP* NHACBIKBMIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CMCHGKJMHBP*))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OLIBLMADEFJ_GMMMJKHOJOD_OFFSET))(this, NHACBIKBMIJ);
	}
};
