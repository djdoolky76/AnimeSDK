#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PIKPGADJIDM;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FOLNGIMJBIO_ANCJIPLOCIP_OFFSET UNITYSDK_OFFSET(0x1C7E5810)
#define FOLNGIMJBIO_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x1C7E5860)
#define FOLNGIMJBIO_JJALHDLIHFA_OFFSET UNITYSDK_OFFSET(0x1C7E56A0)
#define FOLNGIMJBIO_KBCFDGDJOGI_OFFSET UNITYSDK_OFFSET(0x1C7E5740)
#define FOLNGIMJBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E5620)

inline static constexpr unsigned int FOLNGIMJBIO_TypeDefinitionIndex = 64418;

class FOLNGIMJBIO : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::PIKPGADJIDM*>* LHEECIHAIPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLNGIMJBIO__CTOR_OFFSET))(this);
	}

	::System::Boolean JJALHDLIHFA(::PIKPGADJIDM*& BOOOJEOJFMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::PIKPGADJIDM*&))((::PBYTE)hIl2Cpp + FOLNGIMJBIO_JJALHDLIHFA_OFFSET))(this, BOOOJEOJFMD);
	}

	::System::Void KBCFDGDJOGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLNGIMJBIO_KBCFDGDJOGI_OFFSET))(this);
	}

	::System::Int32 ANCJIPLOCIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLNGIMJBIO_ANCJIPLOCIP_OFFSET))(this);
	}

	::System::Void BDFBJBMMHCO(::PIKPGADJIDM* BOOOJEOJFMD)
	{
		return ((::System::Void(*)(::PVOID, ::PIKPGADJIDM*))((::PBYTE)hIl2Cpp + FOLNGIMJBIO_BDFBJBMMHCO_OFFSET))(this, BOOOJEOJFMD);
	}
};
